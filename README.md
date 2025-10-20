# 🌈 RGB LED Color Control with 3 Potentiometers (Arduino)

This project demonstrates how to control the **color of an RGB LED** using **three potentiometers** connected to an Arduino.  
Each potentiometer adjusts the intensity of one color channel: **Red**, **Green**, and **Blue**.  
By combining the three, you can create any color in the RGB spectrum.

---

## 🧠 Description

- Three potentiometers are connected to analog inputs **A0**, **A1**, and **A2**.  
- Each potentiometer outputs a voltage between 0–5V, which is read using `analogRead()`.  
- The analog values are scaled down (divided by 4) to fit the PWM range 0–255.  
- The RGB LED is driven using **PWM signals** on pins **D2**, **D3**, and **D4** to control brightness for each color.  
- The current values are printed in the **Serial Monitor** for debugging or monitoring.

---

## ⚙️ Hardware Requirements

- Arduino UNO / Nano or compatible board  
- Common cathode RGB LED (or common anode with inversion)  
- 3 × 10 kΩ potentiometers  
- 3 × 220 Ω resistors (for LED current limiting)  
- Jumper wires and breadboard  

---

## 🔌 Connections

| Component | Arduino Pin | Description |
|------------|--------------|-------------|
| Potentiometer 1 (Red) | A2 | Controls red brightness |
| Potentiometer 2 (Green) | A1 | Controls green brightness |
| Potentiometer 3 (Blue) | A0 | Controls blue brightness |
| RGB LED Red pin | D4 | PWM output for red channel |
| RGB LED Green pin | D3 | PWM output for green channel |
| RGB LED Blue pin | D2 | PWM output for blue channel |
| RGB LED GND (common cathode) | GND | Ground connection |

> ⚠️ If you’re using a **common anode RGB LED**, invert the PWM values (e.g., use `analogWrite(pin, 255 - value)`).

---

## 💻 Code Overview

```cpp
#define Rpin 4
#define Gpin 3
#define Bpin 2

int valueR;
int valueG;
int valueB;

void setup() {
  Serial.begin(9600);
  pinMode(A0, INPUT);
  pinMode(A1, INPUT);
  pinMode(A2, INPUT);
  
  pinMode(Bpin, OUTPUT);
  pinMode(Gpin, OUTPUT);
  pinMode(Rpin, OUTPUT);
}

void loop() {
  valueB = analogRead(A0) / 4;
  valueG = analogRead(A1) / 4;
  valueR = analogRead(A2) / 4;

  kolor(valueR, valueG, valueB);
  
  Serial.print(valueR);
  Serial.print("\t");
  Serial.print(valueG);
  Serial.print("\t");
  Serial.println(valueB);

  delay(50);
}

void kolor(int R, int G, int B) {
  analogWrite(Rpin, R);
  analogWrite(Gpin, G);
  analogWrite(Bpin, B);
}
