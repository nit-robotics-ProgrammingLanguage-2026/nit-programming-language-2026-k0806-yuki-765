#include <stdio.h>

void split_double(double d, int *int_part, double *frac_part);

int main(void)
{
    double val = 0.0;
    int ipart = 0;
    double fpart = 0.0;

    if (scanf("%lf", &val) != 1)
    {
        return 1;
    }

    split_double(val, &ipart, &fpart);
    printf("%d,%.4f", ipart, fpart);
    return 0;
}

void split_double(double d, int *int_part, double *frac_part)
{
    int integer_part = (int)d;

    if (int_part != NULL)
    {
        *int_part = integer_part;
    }
    if (frac_part != NULL)
    {
        *frac_part = d - (double)integer_part;
    }
}