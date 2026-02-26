#define Ldr A0
void setup()
{
Serial.begin(9600);
pinMode(3,OUTPUT);
pinMode(4,OUTPUT);
pinMode(5,OUTPUT);
} 
void loop()
{
int ldrDeger = analogRead(Ldr);
Serial.print("Analog Değer = "); 
Serial.println(ldrDeger);
delay(250); 
if( ldrDeger<=60&& ldrDeger>=0){
   digitalWrite(3, 1);
   digitalWrite(4, 1);
   digitalWrite(5, 1);
  
  }

 else if( ldrDeger<=100&& ldrDeger>50){
    digitalWrite(3, 1);
    digitalWrite(4, 1);
    digitalWrite(5, 0);
  }
  
 else if(ldrDeger>100){
    digitalWrite(3, 0);
    digitalWrite(4, 0);
    digitalWrite(5, 1);
  }
  
}