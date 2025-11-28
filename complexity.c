#include <stdio.h>
#include <math.h>
#include <string.h>
int main() {
    int a, b;
    char fn[20];
    double logba;
    int f_degree = 0;

    printf("Enter value for a (in T(n) = a*T(n/b) + f(n)): ");
    scanf("%d", &a);
    
    printf("Enter value for b (in T(n) = a*T(n/b) + f(n)): ");
    scanf("%d", &b);
    
    printf("Enter f(n) [n / n^2 / nlogn]: ");
    scanf("%s", fn);
   
    logba = log(a) / log(b);
   
    if (strcmp(fn, "n") == 0)
        f_degree = 1;
    else if (strcmp(fn, "n^2") == 0)
        f_degree = 2;
    else if (strcmp(fn, "nlogn") == 0)
        f_degree = 1; 

     printf("\nRecurrence: T(n) = %d*T(n/%d) + %s\n", a, b, fn);
    printf("Compare f(n) = O(n^%d) to n^%.2f\n", f_degree, logba);
    
    if (f_degree < logba) {
        printf("Case 1: f(n) grows slower than n^log_b(a)\n");
        printf("Predicted Complexity: O(n^%.2f)\n", logba);
    } else if (f_degree == logba) {
        printf("Case 2: f(n) grows same as n^log_b(a)\n");
        printf("Predicted Complexity: O(n^%.2f * log n)\n", logba);
    } else {
        printf("Case 3: f(n) grows faster than n^log_b(a)\n");
        printf("Predicted Complexity: O(%s)\n", fn);
    }
    
    
    return 0;

    
}
