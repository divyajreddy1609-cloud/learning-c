 #include <stdio.h>

 // print multiplication of a number entered by the user in pretty form
 // Example:
 // Input: Enter the number: 6
 // Output: table of 6

 int main()
 {
    int a;
    printf("Enter the number a: ");
    scanf("%d",&a);
    printf("The multiplication table of %d is:\n",a);
    printf("%d * 1 = %d\n",a,a*1);
    printf("%d * 2 = %d\n",a,a*2);
    printf("%d * 3 = %d\n",a,a*3);
    printf("%d * 4 = %d\n",a,a*4);
    printf("%d * 5 = %d\n",a,a*5);
    printf("%d * 6 = %d\n",a,a*6);
    printf("%d * 7 = %d\n",a,a*7); 
    printf("%d * 8 = %d\n",a,a*8);
    printf("%d * 9 = %d\n",a,a*9);
    printf("%d *910 = %d\n",a,a*10);
   
    return 0;

    
    
}