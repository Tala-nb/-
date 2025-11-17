#include<stdio.h>
void han(char A, char B, char C, int n) {
	if (n == 1)
		printf("%d:%c¡ú%c\n",n, A, B);
	else {
		han(A , C, B, n - 1);
		printf("%d:%c¡ú%c\n", n , A, B);
		han(C, B, A, n - 1);
	}
}
int main() {
	int n;
	scanf_s("%d", &n);
    han('A', 'B', 'C', n);
	return 0;
}