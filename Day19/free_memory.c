
int main() {

    int *ptr = (int*) malloc(5 * sizeof(int));

    if(ptr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

