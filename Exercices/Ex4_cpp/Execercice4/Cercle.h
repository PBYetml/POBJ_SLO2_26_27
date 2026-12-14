#ifndef Cercle_h
#define Cercle_h


#include "FormesGeometriques.h"
#define Math_PI 3.14159265358979323846

class Cercle : public FormesGeometriques {

 public:

    double CalculerSurface(double diametre,double x2);

    double CalculerPerimetre(double diametre, double x2);
};

#endif // Cercle_h
