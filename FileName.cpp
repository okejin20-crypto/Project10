#include <stdio.h>
double FtoC(double temp_f);

int main()
{
	double c, f;
	f = 100.0;
	c = FtoC(f);
	printf("È­¾¾¿Âµµ %lfÀº ¼·¾¾¿Âµµ %lf¿¡ ÇØ´çÇÑ´Ù. \n", f, c);
	return 0;
}

double FtoC(double temp_f)
{
	double temp_c;
	temp_c = (5.0 * (temp_f - 32.0)) / 9.0;
	return temp_c;
}