#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27,16,2);

int trig = 6;
int echo = 7;

int count = 0;

long duration;
long distance;


void setup() {

  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
lcd.backlight();  
  lcd.begin(16,2);

  lcd.setCursor(0,0);
  lcd.print("System Start");

  delay(2000);

  lcd.clear();
}

void loop() {

  digitalWrite(trig, LOW);
  delayMicroseconds(2);

  digitalWrite(trig, HIGH);
  delayMicroseconds(10);

  digitalWrite(trig, LOW);

  duration = pulseIn(echo, HIGH);

  distance = duration * 0.034 / 2;

  if(distance < 20) {

    count++;

    lcd.clear();

    lcd.setCursor(0,0);
    lcd.print("People Count");

    lcd.setCursor(0,1);
    lcd.print(count);

    delay(1000);
  }
}