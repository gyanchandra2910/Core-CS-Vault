#include "point.h"
class Circle
{
private:
    Point centre;
    double radius;

public:
    Circle(Point c, double r);
    Circle();
    double calculateArea();
    void displayArea();
};