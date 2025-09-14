#include <stdio.h>
int main()
{
    float perimeter,area,l,b;
    printf("enter length =\n");
    scanf("%f", &l);
    printf("enter breadth =\n");
    scanf("%f", &b);
    perimeter = 2 * (l + b);
    area = l * b;
    printf("perimeter is = %f\n", perimeter);
    printf("area is = %f\n", area);
    return 0;
}