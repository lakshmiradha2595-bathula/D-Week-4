#include <stdio.h>
int main() {
    int m1, m2, m3, m4, m5, total;
    float avg;
    printf("Enter marks of 5 subjects: ");
    scanf("%d %d %d %d %d", &m1, &m2, &m3, &m4, &m5);
    total = m1 + m2 + m3 + m4 + m5;
    avg = (float)total / 5.0;
    printf("Total = %d\nAverage = %.2f\n", total, avg);
    return 0;
}
