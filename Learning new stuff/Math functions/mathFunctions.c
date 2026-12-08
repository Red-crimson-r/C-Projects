#include <stdio.h>
#include <math.h>

int main() {

    // Square root
    int x = 9;
    x = sqrt(x);
    printf("%d\n", x);

    // Power
    int y = 2;
    y = pow(y, 4);
    printf("%d\n", y);

    // Round
    float z = 3.14;
    z = round(z);
    // z = ceil(z);  (Rounds up)
    // z = floor(z); (Rounds down)
    printf("%f\n", z);

    // Logorithims
    float c = 3;
    c = log(c);
    printf("%f\n", c);

    // sin
    float v = 45;
    v = sin(v);
    printf("%f\n", v);

    return 0;
}