#include <stdio.h>
#include <math.h>

int main()
{
    //second task
    /*
    // declare variables<-- These are comments, you can remove them if you want to
    int p1, p2;
    int q1, q2;
    // get user input
    printf("Give coordinates of P point (x,y): ");
    scanf_s("%d,%d",&p1, &p2);
    printf("Give coordinates of Q point (x,y): ");
    scanf_s("%d,%d", &q1, &q2);

    // calculate the length
    double xl = p1 - q1;
    double yl = p2 - q2;
    double length = sqrt(xl * xl + yl * yl);

    // print the result
    printf("Length: %lf", length);
    */


    //third task
    // declare variables
    int a, b, c;

    // get user input
    printf("a,b,c: ");
    scanf_s("%d,%d,%d", &a, &b, &c);

    //calculate the discriminant   
    double d = b * b - 4 * a * c;

    // according to the value of the discriminant, calculate the roots and print the results
    double res1, res2;
    if (d>0)
    {
        res1 = (-1 * b + sqrt(d)) / (2 * a);
        res2= (-1 * b - sqrt(d)) / (2 * a);
        printf("x1= %lf , x2= %lf", res1, res2);
    }
    else if (d==0)
    {
        res1 = (-1 * b) / (2 * a);
        printf("x1= %lf", res1);
    }
    else
    {
        printf("No solutions.");
    }

    return 0;
}