#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

#define Buzzer 3
#define GasSensor A1

#define GAS_THRESHOLD 350

void setup() {
  Serial.begin(9600);

  lcd.begin();
  lcd.backlight();

  pinMode(Buzzer, OUTPUT);
  pinMode(GasSensor, INPUT);

  digitalWrite(Buzzer, LOW);

  lcd.setCursor(0, 0);
  lcd.print("LEAK ALERT");
  lcd.setCursor(0, 1);
  lcd.print("Initializing...");
  delay(2000);
  lcd.clear();
}

void loop() {
  int value = analogRead(GasSensor);

  Serial.print("Gas Value: ");
  Serial.println(value);

  lcd.setCursor(0, 0);
  lcd.print("Value: ");
  lcd.print(value);
  lcd.print("    ");

  if (value > GAS_THRESHOLD) {

    digitalWrite(Buzzer, HIGH);

    lcd.setCursor(0, 1);
    lcd.print("GAS DETECTED!  ");

  }
  else {

    digitalWrite(Buzzer, LOW);

    lcd.setCursor(0, 1);
    lcd.print("Gas Safe       ");
  }

  delay(300);
}
