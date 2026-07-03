#include <LiquidCrystal.h>
LiquidCrystal lcd(2,3,4,5,6,7);
long num = 0;
int button=8, buzzer =9;

void setup() {
  pinMode(button, INPUT);
  pinMode(buzzer, OUTPUT);
  lcd.begin(16,2);
  while(digitalRead(button)==HIGH){
  lcd.clear();
  lcd.print(num);
    delay(10);
    num = num +1;
  }
  if(num >= 50 and num < 100){
    lcd.setCursor(0,0);
    lcd.print("Welcome to family friendly Menu");
    lcd.setCursor(0,1);
    lcd.print("Vanilla cake will be 10.99 be served for familys");
    for(int i =700; i>=400; i=i-10){
      tone(buzzer, i);
      delay(40);
    }
    noTone(buzzer);
  }
  else if(num>=200 and num<300){
  lcd.setCursor(0,0);
lcd.print("Choclate milkshake will be 5.00 fancy drink for a fancy person");
lcd.setCursor(0,1);
lcd.print("Vanila Milkshake ");
for(int i = 400; i<700; i=i+10){
  tone(buzzer, i);
  delay(40);

  }
  }
  else if(num>=200 and num<300){
  lcd.setCursor(0,0);
lcd.print("Creamey Coffee 2.99 to sweeten your tast buds");
lcd.setCursor(0,1);
lcd.print("latte is 1.99 for staying at nights");

for(int i = 400; i<700; i=i+10){
  tone(buzzer, i);
  delay(40);
}

noTone(buzzer);
  }
  else{
    lcd.setCursor(0,0);
    lcd.print("Thanks for  purchase!");
  }
  }



void loop() {
  

}
