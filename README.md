# DigiSpark RickRoll Payload

Semplice script per Digispark ATtiny85 che apre il video "Never Gonna Give You Up" su sistemi Windows.

## Descrizione
Il codice configura il dispositivo per emulare una tastiera USB. Una volta inserito, il dispositivo esegue i seguenti passaggi:
1. Apre la finestra Esegui (Win + R).
2. Avvia il terminale (cmd).
3. Digita il comando per aprire l'URL di YouTube tramite il browser predefinito.

## Requisiti
- Arduino IDE
- Supporto per schede Digistump (Digispark) installato
- Libreria DigiKeyboard (inclusa nel pacchetto Digispark)

## Installazione
1. Aprire il file .ino nell'Arduino IDE.
2. Selezionare "Digispark (Default - 16.5mhz)" come scheda.
3. Premere Carica.
4. Inserire il Digispark nella porta USB solo quando richiesto dal log dell'IDE.

## Avvertenze
Lo script è inteso esclusivamente per scopi dimostrativi o ricreativi. Assicurarsi di avere il consenso prima di testarlo su computer altrui.