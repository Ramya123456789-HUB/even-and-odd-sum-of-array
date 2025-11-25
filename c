#include <stdio.h>
int main() {
   int arr[20], even_sum = 0, odd_sum = 0;
   // Initialize the array with numbers from 1 to 20
   for (int i = 0; i < 20; i++) {
       arr[i] = i + 1;
   }
   // Calculate the sum of even and odd numbers
   for (int i = 0; i < 20; i++) {
       if (arr[i] % 2 == 0) {
           even_sum += arr[i]; // Add to even sum if number is divisible by 2
       } else {
           odd_sum += arr[i]; // Add to odd sum otherwise
       }
   }
   // Print the results
   printf("Sum of Even Numbers: %d\n", even_sum);
   printf("Sum of Odd Numbers: %d\n", odd_sum);
   return 0;
}
