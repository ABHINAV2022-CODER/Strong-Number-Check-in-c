
#include <stdio.h>

int main() {
    long long num, temp, digit, fact, sumFact = 0;
    int k;

    printf("Enter a number: ");
    scanf("%lld", &num);

    temp = num;

    while (temp > 0) {
        digit = temp % 10;
        fact = 1;

        for (k = 1; k <= digit; k++) {
            fact = fact * k;
        }

        sumFact = sumFact + fact;
        temp = temp / 10;
    }

    printf("Sum of factorials = %lld\n", sumFact);

    if (sumFact == num)
        printf("%lld is a Strong Number", num);
    else
        printf("%lld is not a Strong Number", num);

    return 0;
}
