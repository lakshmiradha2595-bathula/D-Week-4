#include <stdio.h>
int main() {
    int A = 10, B = 5, C = 2, D = 4, E = 3, F = 6, G = 2;
    int i = 5, J;
    printf("a. A + B*C + (D*E) + F*G = %d\n", A + B * C + (D * E) + F * G);
    printf("b. A/B*C - B + A*D/3 = %d\n", A / B * C - B + A * D / 3);
    printf("c. A++ + B-- - A = %d\n", A++ + B-- - A);
    J = (i++) + (++i);
    printf("d. J = (i++) + (++i) = %d\n", J);
   return 0;
}

