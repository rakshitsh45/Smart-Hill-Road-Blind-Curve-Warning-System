
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

/* -------- PIN DEFINITIONS -------- */
#define TRIG 9
#define ECHO 10
#define LED  7

// Change 0x27 to 0x3F if needed
LiquidCrystal_I2C lcd(0x27, 16, 2);

long duration;
int distance;
int state = -1;  
// state = 0 → CLEAR
// state = 1 → SLOW
// state = 2 → STOP

void setup() {
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
  pinMode(LED, OUTPUT);

  lcd.init();
  lcd.backlight();

  // Startup message
  lcd.setCursor(0, 0);
  lcd.print("Blind Curve");
  lcd.setCursor(0, 1);
  lcd.print("Monitoring...");
  delay(2000);
  lcd.clear();
}

void loop() {
  /* -------- Ultrasonic Trigger -------- */
  digitalWrite(TRIG, LOW);
  delayMicroseconds(5);
  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);

  duration = pulseIn(ECHO, HIGH, 25000);

  // Handle dead zone / no echo
  if (duration == 0) {
    distance = 0;
  } else {
    distance = duration * 0.034 / 2;
  }

  /* -------- SAFETY ZONE LOGIC -------- */

  // 🔴 STOP ZONE (very close or dead zone)
  if (distance == 0 || distance <= 30) {
    digitalWrite(LED, HIGH);

    if (state != 2) {
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("VEHICLE VERY");
      lcd.setCursor(0, 1);
      lcd.print("CLOSE - STOP");
      state = 2;
    }
  }

  // 🟡 WARNING ZONE
  else if (distance > 30 && distance <= 150) {
    digitalWrite(LED, HIGH);

    if (state != 1) {
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("Vehicle coming");
      lcd.setCursor(0, 1);
      lcd.print("Slow down");
      state = 1;
    }
  }

  // 🟢 CLEAR ROAD (ONLY FAR DISTANCE)
  else {
    digitalWrite(LED, LOW);

    if (state != 0) {
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("Road Clear");
      lcd.setCursor(0, 1);
      lcd.print("Drive Safe");
      state = 0;
    }
  }

  delay(200);
}
