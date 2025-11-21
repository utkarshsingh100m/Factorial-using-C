#include <stdio.h>
int factorial(int n);

int factorial(int n) {
    if (n==1) {
        return 1;
    }
    int fact= factorial(n-1);
    int nextfact= fact*n;
    return nextfact;

}
int main() {
    int n;
    printf("Enter Number :");
    scanf("%d",&n);
    printf("Factorial is : %d",factorial(n));

}