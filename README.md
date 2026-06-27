# 🚗 Smart Hill-Road Blind Curve Warning System

An Arduino Uno-based embedded system that improves safety at blind curves on hilly roads by detecting approaching vehicles using an HC-SR04 ultrasonic sensor and displaying real-time warning messages.

## 📌 Overview

This project is designed to reduce accidents on blind curves where drivers have limited visibility due to sharp turns, fog, or mountainous terrain. The system measures the distance of approaching vehicles and classifies the road condition into **STOP**, **SLOW**, or **CLEAR** zones using an Arduino Uno, LCD display, and LED indicator.

## ✨ Features

- Vehicle detection using HC-SR04 ultrasonic sensor
- Real-time STOP, SLOW, and CLEAR warnings
- LCD-based warning display
- LED visual indication
- Low-cost embedded solution
- Suitable for hilly and fog-prone roads

## 🛠 Components

- Arduino Uno
- HC-SR04 Ultrasonic Sensor
- I2C 16×2 LCD
- LED
- 220 Ω Resistor
- Connecting Wires
- Arduino IDE

## ⚙️ Working

1. Ultrasonic sensor measures the distance of approaching vehicles.
2. Arduino processes the measured distance.
3. The system classifies the distance into:
   - 🟥 STOP
   - 🟨 SLOW
   - 🟩 CLEAR
4. The warning is displayed on the LCD and indicated through the LED.

## 📂 Repository Structure

```
Arduino_Code/
Circuit_Diagram/
Images/
Documentation/
Project_Report.pdf
README.md
```

## 🚀 Future Improvements

- Wireless communication between roadside units
- Solar-powered operation
- Two-way blind curve warning system
- IoT-based monitoring

## 📄 Project Report

The complete project report is available in **Project_Report.pdf**.

## 👨‍💻 Author

**Rakshit Sharma**  
B.Tech Electrical Engineering  
Indian Institute of Technology Jammu
