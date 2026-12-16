#include <Arduino.h>

// Define as restrições para que um número permaneça dentro de um intervalo. 
// Altere o valor abaixo, para 180 e 4 para verificar a funcionalidade.
// Toda alteração do valor deve ser executado o upload
int sensVal = 50;  

void setup() {
  Serial.begin(9600);

  sensVal = constrain(sensVal, 10, 150);  // Limite da faixa de valores da simulação do sensor está entre 10 e 150

  Serial.print("O valor do sensor é: ");
  Serial.println(sensVal);
}

void loop() {
}