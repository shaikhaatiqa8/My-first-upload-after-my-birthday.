#include <stdio.h>
int main(void) {
    int a;
    int b;
   int  Area;
    // input form the user
    printf("Enter the values of a:");
    scanf("%d", &a );
    
    printf("Enter the value of b:");
    scanf("%d", &b);
    // calculate the area of rectangle
    
    Area= a* b;
    
    // print results
    
    printf("Area of the rectangle = %d\n", Area);
    
    return 0;
    
    
    
}
