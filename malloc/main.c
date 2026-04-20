#include <stdio.h>
#include <stdlib.h>

int main() {
    int a = 10;
    int *ptr = malloc(3* sizeof(int));
    
    ptr[0] = 1;
    ptr[1] = 2;
    ptr[2] = 3;
    
    printf("Value of a = %d\n",a);
    
    for(int i=0;i<3;i++) {
        printf("%d ",ptr[i]);
    }
    free(ptr);
    return 0;
}