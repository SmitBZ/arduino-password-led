#include <Keypad.h>
char contrasena[]="2222";
char codigo[4];
int cont=0;
const byte filas = 4;
const byte cols = 4;
char teclas[filas][cols] ={
            {'1','2','3','A'},
            {'4','5','6','B'},
            {'7','8','9','C'},
            {'*','0','#','D'}};
byte Pins_Filas[]={9,8,7,6};
byte Pins_Cols[]={5,4,3,2};

Keypad Teclado1=Keypad(makeKeymap(teclas),Pins_Filas,Pins_Cols,filas,cols);

void setup(){
  pinMode(13, OUTPUT);
  Serial.begin(9600);
}

void loop(){
  char pulsacion = Teclado1.getKey();
  if (pulsacion != NO_KEY){
  codigo[cont]=pulsacion;
  Serial.print(codigo[cont]);
  cont=cont+1;
  if(cont==4){
    if(codigo[0]==contrasena[0]&&codigo[1]==contrasena[1]&&codigo[2]==contrasena[2]&&codigo[3]==contrasena[3]){
      digitalWrite(13,!digitalRead(13));
      Serial.println("Password correcta");
      digitalWrite(13, digitalRead(13));
      return;
      }
      if(codigo!=contrasena){
        Serial.println("Password incorrecta");
      }
  cont=0;
  }
 }
}
