# ♻️ Waste Sorting Automation System Powered by Arduino

An Arduino Nano-based automated waste sorting system designed to classify and separate wet and dry waste using IR and moisture sensors. The system uses real-time sensing and servo-based actuation to improve waste segregation efficiency and reduce manual effort.

---

## 📌 Project Overview

Improper waste segregation contributes significantly to environmental pollution and inefficient recycling processes. This project addresses the issue by automating the identification and sorting of waste materials using sensors and a servo-controlled mechanism.

The system detects the presence of waste using an IR sensor and determines whether the waste is wet or dry using a moisture sensor. Based on the moisture reading, a servo motor directs the waste into the appropriate bin while an LCD screen displays the sorting status and system feedback.

---

## 🎯 Objectives

- Automate waste segregation using Arduino Nano
- Detect waste presence using an IR sensor
- Classify waste based on moisture content
- Sort waste into wet and dry bins automatically
- Display real-time system status using LCD
- Reduce human effort in waste management

---

## ✨ Features

- Automatic waste detection
- Wet and dry waste classification
- Servo motor-based sorting mechanism
- LCD display for user feedback
- Real-time waste scanning
- Warning display for possible wet plastic detection
- Compact and low-cost prototype
- Eco-friendly smart waste management solution

---

## 🛠️ Hardware Components Used

- Arduino Nano
- IR Sensor
- Moisture Sensor
- SG90 Servo Motor
- 16x2 I2C LCD Display
- Breadboard
- Jumper Wires
- USB Cable
- 5V Power Supply

---

## 💻 Software & Tools Used

- Arduino IDE
- Tinkercad
- Embedded C++
- LiquidCrystal_I2C Library
- Servo Library

---

## 🔌 Circuit Connections

| Component | Arduino Pin |
|---|---|
| IR Sensor | D2 |
| Moisture Sensor | A0 |
| Servo Motor | D9 |
| LCD SDA | A4 |
| LCD SCL | A5 |

---

## ⚙️ Working Principle

1. The IR sensor detects the presence of a waste object.
2. The Arduino Nano reads moisture values from the moisture sensor.
3. If moisture is detected:
   - Waste is classified as wet waste.
   - Servo rotates to the LEFT bin.
4. If moisture is not detected:
   - Waste is classified as dry waste.
   - Servo rotates to the RIGHT bin.
5. LCD display shows:
   - Scanning status
   - Waste type
   - Warning messages
   - Ready state for next item
6. Servo returns to default position after sorting.

---

## 📂 Project Structure

```text
waste-sorting-automation-system/
│
├── waste_sorting_system.ino
├── README.md
└── screenshots/
```

---

## ▶️ How To Run

1. Open Arduino IDE
2. Connect Arduino Nano to PC
3. Open `waste_sorting_system.ino`
4. Select correct COM port
5. Select Arduino Nano board
6. Upload the code
7. Power the circuit
8. Place waste object near IR sensor

---

## 📸 Screenshots

Add all project photos and prototype images inside the `screenshots` folder.

Example:

```text
screenshots/
    prototype.jpg
    circuit_diagram.png
    lcd_output.jpg
```

---

## 📊 Results

- Successfully detected waste objects using IR sensor
- Correctly classified wet and dry waste
- Servo motor sorted waste into respective bins
- LCD displayed real-time feedback messages
- Achieved reliable and consistent operation during testing

---

## ⚠️ Challenges Faced

- Moisture sensor calibration issues
- Servo motor power fluctuations
- COM port and bootloader errors
- LCD I2C address configuration
- USB cable compatibility issues

---

## 🔮 Future Improvements

- AI-based waste classification
- Plastic, metal, and paper detection
- GSM/GPS integration
- IoT monitoring system
- Smart city waste management integration
- Mobile app connectivity

---

## 📚 References

1. Arduino Nano Datasheet  
2. LiquidCrystal_I2C Documentation  
3. Adafruit Servo Motor Tutorials  
4. Moisture Sensor Arduino Tutorials  
5. IEEE Research Papers on Smart Waste Management  

---

## 🏫 Institution

Presidency University  
School of Engineering / School of Computer Science and Engineering  
Bengaluru, India

---

## 📄 License

This project is developed for academic and educational purposes.