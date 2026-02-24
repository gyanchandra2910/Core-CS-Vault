
#include "circle.h"

class Volume
{
private:
    Circle baseArea;
    double height;

public:
    Volume(Circle base, double h);
    double calculateVolume();
    void displayVolume();
};
