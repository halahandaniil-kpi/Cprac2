#include <stdio.h>
#include <math.h>

#define M_PI 3.14159265358979323846

int main() {
	double alpha_deg, alpha_rad;
	double z1, z2;
	
	printf("Enter angle a in degrees: ");
	scanf("%lf", &alpha_deg);
	
	alpha_rad = alpha_deg * M_PI / 180.0;
	
	z1 = pow(cos(3.0 * M_PI / 8.0 - alpha_rad / 4.0), 2) - pow(cos(11.0 * M_PI / 8.0 + alpha_rad / 4.0), 2);
	z2 = (sqrt(2) / 2) * sin(alpha_rad / 2.0);
	
	printf("\nCalculation results:\n");
	printf("z1 = %lf\n", z1);
	printf("z2 = %lf\n", z2);
	
	return 0;
}