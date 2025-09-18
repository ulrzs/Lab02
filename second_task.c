#include <stdio.h>
#include <math.h>

int main()
{
    // declare variables<-- These are comments, you can remove them if you want to
    int p1, p2;
    int q1, q2;
    // get user input
    printf("Give coordinates of P point (x,y): ");
    scanf("%d,%d",&p1, &p2);
    printf("Give coordinates of Q point (x,y): ");
    scanf("%d,%d", &q1, &q2);

    // calculate the length
    double xl = p1 - q1;
    double yl = p2 - q2;
    double length = sqrt(xl * xl + yl * yl);

    // print the result
    printf("Length: %lf", length);

    return 0;
}