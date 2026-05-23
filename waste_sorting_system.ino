#include <Servo.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// Pin Assignments
const int irSensorPin = 2;
const int moistureSensorPin = A0;
const int servoPin = 9;

const int WET_THRESHOLD = 800; // Values below this are wet

const int LEFT_BIN_ANGLE = 0;
const int RIGHT_BIN_ANGLE = 180;
const int DEFAULT_ANGLE = 90;

Servo sorterServo;
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  Serial.begin(9600);
  pinMode(irSensorPin, INPUT);
  sorterServo.attach(servoPin);
  sorterServo.write(DEFAULT_ANGLE);

  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print(" Waste Sorter ");
  lcd.setCursor(0, 1);
  lcd.print(" Initializing ");
  delay(2000);
  lcd.clear();
}

void loop() {
  int irValue = digitalRead(irSensorPin);
  int moistureValue = analogRead(moistureSensorPin);

  Serial.print("IR: ");
  Serial.println(irValue);
  Serial.print("Moisture: ");
  Serial.println(moistureValue);

  if (irValue == LOW) { // Object detected
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Scanning waste");
    delay(1000);

    if (moistureValue < WET_THRESHOLD) {
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("Wet Waste Found");
      lcd.setCursor(0, 1);
      lcd.print("Sorting to Left");
      sorterServo.write(LEFT_BIN_ANGLE);
      delay(2500);
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("WARNING:");
      lcd.setCursor(0, 1);
      lcd.print("Wet Plastic?");
      delay(2500);
    } else {
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("Dry Waste Found");
      lcd.setCursor(0, 1);
      lcd.print("Sorting to Right");
      sorterServo.write(RIGHT_BIN_ANGLE);
      delay(2500);
    }

    sorterServo.write(DEFAULT_ANGLE);
    delay(1000);
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Place next item");
    delay(2000);
  }

  delay(300); // Avoid excessive polling
}
