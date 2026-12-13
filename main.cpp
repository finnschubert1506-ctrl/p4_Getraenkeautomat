// ******************************************************************************************
// * Getränkeautomat
// *
// * Autor: Finn Schubert
// * Datei: main.cpp
// * Datum: 20.10.2026
// *
// * Beschreibung:
// * In diesem Praktikum sollen Sie einen PAP für einen Getränkeautomaten entwickeln. Der
// * Nutzer soll dazu allerdings nicht direkt das entsprechende Getränk auswählen können,
// * sondern nach seinen persönlichen Geschmacksvorlieben befragt werden.Diese sind : Alkohol,
// * Kohlensäure und ggf.Schaum.Der Anwender wird in dieser Reihenfolge befragt(z.B.
// * „Soll Ihr Getränk Alkohol enthalten ? …“) und anschließend wird das entsprechende Getränk
// * auf dem Bildschirm angezeigt.Zusätzlich soll der Nutzer eingeben können, wie viele Einheiten er aus dem
// * Getränkeautomaten entnehmen möchte.Der entsprechende Gesamtpreis wird daraufhin noch
// * angezeigt
// *******************************************************************************************

#include "fhswf_service.h"

int main(void) {
	// Variablen deklarieren
	int anzahl,frage;
	float preis,gesamtpreis;

	// Fragen stellen ja ist 1 und 0 nein
	printf("Soll ihr Getraenk Alkohl enthalten? (1 = Ja, 0 = Nein): ");
	scanf("%d", &frage);
	tastaturpuffer_leeren();
	if (frage == 1)
	{	
		printf("Soll ihr Getraenk kohlensaeurehaltig sein? (1 = Ja, 0 = Nein): ");
		scanf("%d", &frage);
		tastaturpuffer_leeren();
		if (frage==1)
		{
			printf("Soll ihr Getraenk Schaum enthalten? (1 = Ja, 0 = Nein): ");
			scanf("%d", &frage);
			tastaturpuffer_leeren();
			if (frage==1)
			{
				//Getränk wird ausgegeben und Preis wird festgelegt
				printf("Ihr Getraenk ist Bier\n");
				preis = 3.00;
			}
			else
			{
				printf("Ihr Getraenk ist Sekt\n");
				preis = 5.20;
			}
		}
		else
		{
			printf("Ihr Getraenk ist Wein\n");
			preis = 5.20;
		}
	}
	else
	{
		printf("Soll ihr Getraenk kohlensaeurehaltig sein? (1 = Ja, 0 = Nein): ");
		scanf("%d", &frage);
		tastaturpuffer_leeren();
		if (frage == 1)
		{
			printf("Ihr Getraenk ist Limo\n");
			preis = 2.50;
		}
		else
		{
			printf("Ihr Getraenk ist Saft\n");
			preis = 3.50;
		}
	}

	//Frage nach der Anzahl der Getränke
	printf("Wie viel stueck wollen sie haben?: ");
	scanf("%d", &anzahl);
	tastaturpuffer_leeren();

	// Berechnung des Gesamtpreises
	gesamtpreis = anzahl * preis;

	// Ausgabe des Gesamtpreises
	printf("Der Gesamtpreis betraegt: %.2f Euro\n", gesamtpreis);
	
	getchar();
	return 0;
}