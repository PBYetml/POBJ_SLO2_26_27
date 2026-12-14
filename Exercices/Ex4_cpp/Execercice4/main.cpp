// Canevas Ex4  SL228_POBJ  CPP
// C. Huber 13.12.2016
/*cette exercice, met en valeur les notion suivante:
-héritage : Avec TriangleRectangle hérite de FormesGeometriques.
-Encapsulation : les attributs Surface et Perimetre sont déclarés protected
-Polymorphisme : CalculerSurface() et CalculerPerimetre() redéfinissent les méthodes virtuelles de la classe de base*/

#include <iostream>
using namespace std;

#include "Utilisateur.h"



int main (void)
{
	Utilisateur UserA, UserB, UserC;

	UserA.ChoisirForme(0);
	UserA.SaisirLesParametres();
	UserA.ExecuterLesCalculs();
	UserA.AfficherResultats();

	UserB.ChoisirForme(1);
	UserB.SaisirLesParametres();
	UserB.ExecuterLesCalculs();
	UserB.AfficherResultats();

	UserC.ChoisirForme(2);
	UserC.SaisirLesParametres();
	UserC.ExecuterLesCalculs();
	UserC.AfficherResultats();


	return 0;
}