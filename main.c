#include <stdio.h>

#define PI 3.14159

int
main()
{
    float radius;

    printf("Enter radius: ");
    scanf("%f", &radius);
    printf("Circle perimeter: %0.2lf\n", 2 * PI * radius);

    return 0;
}
