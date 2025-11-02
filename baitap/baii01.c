#include <stdio.h>
#include <math.h>
int main() {
    int i, j, c = 0;  
    int kt;          
    printf("100 so nguyen to dau tien la:");
    for (i = 2; i <= 1000; i++) {  
        kt = 1;
        for (j = 2; j <= sqrt(i); j++) {
            if (i % j == 0) {  
                kt = 0;
                break;
            }
        }
        if (kt == 1) {     
            printf(" %d ", i);
            c++;            
        }
        if (c == 100) {     
            break;          
        }
    }
    return 0;
}
