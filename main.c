//задача 7.4
//Создать и заполнить случайным образом две матрицы 10x10.
//После этого поэлементно сложить их и вывести на экран.
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

const int N = 10;
void printMas(int mas[N][N])  {
  for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++)
      printf("%4d", mas[i][j]);
    printf("\n");
  }
  printf("\n");
}

void generateRandomMas(int mas[N][N]){
  for (int i = 0; i < N; i++)
    for (int j = 0; j < N; j++)
      mas[i][j] = rand() % 101;
}

// int main() {
//   const int N = 10; // Объявление константы размера матрицы (10x10)
//   int mas1[N][N], mas2[N][N], result[N][N]; // Объявление трех двумерных массивов
//   srand(time(0)); // Инициализация генератора случайных чисел текущим временем
//   generateRandomMas(mas1); // Вызов функции для заполнения  матрицы случайными числами
//   generateRandomMas(mas2);
//   printMas(mas1); //Вывод массива
//   printMas(mas2);
//   for (int i = 0; i < N; i++) //Цикл сложения матриц
//     for (int j = 0; j < N; j++)
//       result[i][j] = mas1[i][j] + mas2[i][j];
//   printMas(result);
//   return 0;
// }

//задача 7.5
//Создать и заполнить случайным образом матрицу 10x10. После
// этого найти и вывести минимальные значения в каждой строке
// и минимальные значений в каждом столбце.

int main()
{
const int N = 10;
int mas[N][N], i, j, min;
srand(time(0));
generateRandomMas(mas);
printMas(mas);
printf("min in lines: ");
for (i = 0; i < N; i++) {
    min = mas[i][0];
      for (j = 0; j < N; j++)
        if (min > mas[i][j])
            min = mas[i][j];
      printf("%3d", min);
}
printf("\n");
printf("min in columns: ");
for (i = 0; i < N; i++) {
  min = mas[0][i];
  for (j = 0; j < N; j++)
    if (min > mas[j][i])
      min = mas[j][i];
  printf("%3d", min);
}
printf("\n");
return 0;
}



