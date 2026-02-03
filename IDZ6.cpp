#include <iostream>
#include <cmath>
using namespace std;

void mid(double x1, double y1, double x2, double y2, double &x, double &y) {
    x = (x1 + x2) / 2;
    y = (y1 + y2) / 2;
}

double area(double x1, double y1, double x2, double y2, double x3, double y3) {
    return fabs(x1 * (y2 - y3) + x2 * (y3 - y1) + x3 * (y1 - y2)) / 2;
}

int main() {
    double xA, yA,
    xB, yB,
    xC, yC,
    xL, yL,
    xM, yM,
    xN, yN;

    cout << "A: ";
    cin >> xA >> yA;

    cout << "B: ";
    cin >> xB >> yB;

    cout << "C: ";
    cin >> xC >> yC;

    mid(xA,yA, xC,yC, xL,yL);
    mid(xA,yA, xB,yB, xM,yM);
    mid(xB,yB, xC,yC, xN,yN);

    double S_ABC = area(xA,yA, xB,yB, xC,yC);
    double S_LMN = area(xL,yL, xM,yM, xN,yN);

    cout << "ABC: " << S_ABC << endl;
    cout << "LMN: " << S_LMN << endl;
    cout << "LMN : ABC = " << S_LMN / S_ABC << endl;

    return 0;
}