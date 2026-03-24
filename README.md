# IoT Soil Moisture Monitoring System

This project is an **IoT-based soil moisture monitoring system** using a microcontroller (ESP8266/Arduino) to detect soil dryness and trigger alerts using a buzzer and LED.

---

## Features

- Real-time soil moisture detection
- Automatic alert using buzzer and LED
- Simple and low-cost IoT solution
- Suitable for smart irrigation systems

---

## Hardware Requirements

- ESP8266 or Arduino board
- Soil Moisture Sensor
- Buzzer
- LED
- Jumper wires

---

## Circuit Description

- Soil Moisture Sensor → A0
- Buzzer → D1
- LED → D2

---

## Arduino Code

The system reads the soil moisture value and compares it to a threshold.

- If soil is **dry** → LED and buzzer turn ON
- If soil is **wet** → LED and buzzer turn OFF

---

## How It Works

1. The sensor reads soil moisture level.
2. If the value exceeds a threshold:
   - Buzzer is activated
   - LED turns ON
3. Otherwise:
   - System remains OFF

---

## Possible Improvements

- Connect to Wi-Fi and send data to a server
- Add mobile app notifications
- Integrate with automatic irrigation system

---

## Author

Dalia Rayane

---

## License

MIT License
