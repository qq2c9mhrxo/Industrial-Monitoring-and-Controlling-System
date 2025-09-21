#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

void setup() {
  Serial.begin(9600);
  lcd.begin(16, 2);
  pinMode(13,OUTPUT);
  pinMode(7,OUTPUT);
  pinMode(6,OUTPUT);
  pinMode(9, OUTPUT);
}

void loop() {
  
  int gas_data;
  int temp_data;
  int temp;
  gas_data = analogRead(A0);
  temp = analogRead(A1);
  temp_data= temp/6.29;
  lcd.setCursor(00,00);
  lcd.print("Gas :");
  lcd.setCursor(6,00);
  lcd.print(gas_data);
  
  lcd.setCursor(0, 1);     
  lcd.print("Temp:");
  lcd.setCursor(6, 1);
  lcd.print(temp_data);
  
  if(gas_data > 800 ){
  	digitalWrite(13,HIGH);
    delay(100);
    digitalWrite(13,LOW);
    digitalWrite(9,HIGH);
    delay(100);
    digitalWrite(9,LOW);
    lcd.setCursor(10,0);
    lcd.print("DANGER");

  }else if(gas_data > 700  ){
    digitalWrite(6,HIGH);
  	delay(100);
    digitalWrite(6,LOW);
    lcd.setCursor(10,0);
    lcd.print("WARNING");
    
  }else {
    digitalWrite(7,HIGH);
    delay(100);
    digitalWrite(7,LOW);
    lcd.setCursor(10,0);
    lcd.print("SAFE");
  }
  
  Serial.println(gas_data);
  delay(100);
  lcd.clear();
 
}