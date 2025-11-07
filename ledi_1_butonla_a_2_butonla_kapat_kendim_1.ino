//buton 1  için yazılır  ardunio da 2 ye bağlıdır
#define START  digitalRead(2)
#define STOP  digitalRead(3)
void setup ()
{
 
    pinMode(START,INPUT);
    pinMode(STOP,INPUT);
    pinMode(5,OUTPUT); 
}

void loop ()//döngü
{
  if(START)
  {
    digitalWrite(5,HIGH);
    
  }
  if(STOP)
  {
    digitalWrite(5,LOW);
    
  }
  
}


