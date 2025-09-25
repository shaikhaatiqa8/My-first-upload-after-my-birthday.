#include <stdio.h>
#include <math.h>

 int main () {
  double a, b, c, discriminant, root1, root2, root, realpart, imaginarypart;
     // Take input from the user
     printf("Enter the co-effecient of a, b, and c:");
     scanf("%lf %lf %lf", &a, &b, &c);
     
     //calculate the discriminant
     discriminant = b * b - 4* a *c;
     
     if(a==0) {
printf("This is not a quadratic eqation(a  can not be a zero).\n");
return 0;
      }
      
      // calculating discriminate value
         discriminant = (b*b) - (4*a*c);
      
      if (discriminant > 0) {
           // Two distant real roots
           root1= (-b + sqrt(discriminant)) / (2*a);
           root2 = (-b - sqrt(discriminant)) / (2*a);
           printf("roots are real and distinct:\n");
           printf("root1 = %.2lf\n", root1);
           printf("root2 = %.2lf\n", root2);
      }
      else if (discriminant ==0) {
             root1 = -b/(2*a);
             printf("roots are eal and equal");
        printf("root1=root2 = %.2lf\n", root1);
                }
        else {
        // complex roots
        realpart = -b/(2*a);
        imaginarypart = sqrt(-discriminant)/(2*a);
          printf("\nThe roots are complex and different.\n");
     printf("root1 = %.2lf + %.2lfi\n", realpart, imaginarypart);
        printf("root2 = %.2lf - %.2lfi\n", realpart, imaginarypart);
        }
                     
      return 0;
      }
                             
      
 
