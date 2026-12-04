
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 30

// 0부터 100까지의 난수를 생성하여 배열에 저장하는 함수
void generateRandom(int data[], int size) {
    for (int i = 0; i < size; i++) {
        data[i] = rand() % 101;  // 난수 생성 및 배열에 저장
    }
}

// 배열에 저장된 모든 값을 출력하는 함수
void printArray(int data[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", data[i]);  // 배열의 현재 값 출력
    }
    printf("\n");
}

// 배열에 저장된 짝수의 개수를 계산하는 함수
int countEven(int data[], int size) {
    int count = 0;  // 짝수 개수를 저장할 변수

    for (int i = 0; i < size; i++) {
        if (data[i] % 2 == 0) {  // 2로 나누어 나머지가 0이면 짝수
            count++;  // 짝수 개수 증가
        }
    }

    return count;  // 계산한 짝수 개수 반환
}

// 배열에 저장된 홀수의 개수를 계산하는 함수
int countOdd(int data[], int size) {
    int count = 0;  // 홀수 개수를 저장할 변수

    for (int i = 0; i < size; i++) {
        if (data[i] % 2 != 0) {  // 2로 나누어 나머지가 0이 아니면 홀수
            count++;  // 홀수 개수 증가
        }
    }

    return count;  // 계산한 홀수 개수 반환
}

// 배열에서 가장 큰 값을 찾는 함수
int findMax(int data[], int size) {
    int max = data[0];  // 첫 번째 값을 최댓값으로 설정

    for (int i = 1; i < size; i++) {
        if (data[i] > max) {  // 현재 값이 최댓값보다 크면
            max = data[i];  // 최댓값 변경
        }
    }

    return max;  // 최댓값 반환
}

// 배열에서 가장 작은 값을 찾는 함수
int findMin(int data[], int size) {
    int min = data[0];  // 첫 번째 값을 최솟값으로 설정

    for (int i = 1; i < size; i++) {
        if (data[i] < min) {  // 현재 값이 최솟값보다 작으면
            min = data[i];  // 최솟값 변경
        }
    }

    return min;  // 최솟값 반환
}

// 배열에서 10의 배수만 찾아 출력하는 함수
void printMultiplesOf10(int data[], int size) {
    for (int i = 0; i < size; i++) {
        if (data[i] % 10 == 0) {  // 10으로 나누어 나머지가 0이면
            printf("%d ", data[i]);  // 해당 값 출력
        }
    }

    printf("\n");
}

// 배열에 저장된 모든 값의 평균을 계산하는 함수
double getAverage(int data[], int size) {
    int total = 0;  // 전체 합계를 저장할 변수

    for (int i = 0; i < size; i++) {
        total += data[i];  // 배열의 값을 모두 더함
    }

    return (double)total / size;  // 합계를 배열 크기로 나누어 평균 반환
}

// 메인 함수
int main() {
    int data[SIZE];  // 정수형 배열 30개 생성

    srand(time(0));  // 현재 시간을 이용하여 난수 시드 설정

    generateRandom(data, SIZE);  // 난수 생성 및 배열 초기화

    printf("생성된 난수:\n");
    printArray(data, SIZE);  // 배열 출력

    // 짝수와 홀수 개수 출력
    printf("짝수 개수: %d\n", countEven(data, SIZE));
    printf("홀수 개수: %d\n", countOdd(data, SIZE));

    // 최댓값과 최솟값 출력
    printf("최댓값: %d\n", findMax(data, SIZE));
    printf("최솟값: %d\n", findMin(data, SIZE));

    //5 10의 배수 출력
    printf("10의 배수 목록: ");
    printMultiplesOf10(data, SIZE);

    // 평균값 출력
    printf("평균값: %.2f\n", getAverage(data, SIZE));

    return 0;  // 프로그램 종료
}
