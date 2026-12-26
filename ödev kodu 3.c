/*#include <stdio.h>
#define N 10

 int main(void) {
        int sayilar[N];
       for (int i = 0; i < N; i++) {
         printf("%d. sayi: ", i + 1);
          scanf("%d", &sayilar[i]);
		  }
        printf("Girdiginiz sayilar: ");
        for (int i = 0; i < N; i++)
             printf("%d ", sayilar[i]);
        printf("\n");
        return 0;
} 

#include <stdio.h>
#define N 5

int main(void) {
     int notlar[N] = {70, 85, 60, 95, 80};
     int toplam = 0;

    for (int i = 0; i < N; i++)
        toplam += notlar[i];
    double ort = (double)toplam / N;
    printf("Toplam: %d\n", toplam);
    printf("Ortalama: %.2f\n", ort);
    return 0;
}*/
#include <stdio.h>
#define N 6
  int main (){
  int a[N] = {42, 17, 88, 23, 91, 5};
  int enBuyuk = a[0], enKucuk = a[0];
  int konum = 0;

  for (int i = 1; i < N; i++) {
  if (a[i] > enBuyuk) {
      enBuyuk = a[i];
      konum = i;
   }
   if (a[i] < enKucuk)
       enKucuk = a[i];
  }
   printf("En buyuk: %d (indeks %d)\n", enBuyuk, konum);
   printf("En kucuk: %d\n", enKucuk);
   return 0;
}
/*#include<stdio.h>
#define N 6 

int main ()
{
    int a[N] = {1, 2, 3, 4, 5, 6};

    for (int i = 0; i < N / 2; i++) {
     int gecici = a[i];
     a[i] = a[N - 1 - i];
     a[N - 1 - i] = gecici;
 }
   for (int i = 0; i < N; i++)
    printf("%d ", a[i]);
     return 0;
}
*/

