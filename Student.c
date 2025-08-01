#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int marks[5];
    float average;
};

void inputStudents(struct Student s[], int n) {
    for(int i = 0; i < n; i++) {
        printf("Enter ID for student %d: ", i + 1);
        scanf("%d", &s[i].id);
        printf("Enter name for student %d: ", i + 1);
        scanf(" %[^\n]", s[i].name);
        printf("Enter 5 marks for student %d: ", i + 1);
        for(int j = 0; j < 5; j++) {
            scanf("%d", &s[i].marks[j]);
        }
    }
}

void calculateAverage(struct Student *s) {
    int sum = 0;
    for(int i = 0; i < 5; i++) {
        sum += s->marks[i];
    }
    s->average = sum / 5.0;
}

void displayTopper(struct Student s[], int n) {
    int topperIndex = 0;
    for(int i = 1; i < n; i++) {
        if(s[i].average > s[topperIndex].average) {
            topperIndex = i;
        }
    }
    printf("\nTopper Details:\n");
    printf("ID: %d\n", s[topperIndex].id);
    printf("Name: %s\n", s[topperIndex].name);
    printf("Marks: ");
    for(int j = 0; j < 5; j++) {
        printf("%d ", s[topperIndex].marks[j]);
    }
    printf("\nAverage: %.2f\n", s[topperIndex].average);
}

int main() {
    int n = 5;
    struct Student students[5];

    inputStudents(students, n);
    for(int i = 0; i < n; i++) {
        calculateAverage(&students[i]);
    }
    displayTopper(students, n);

    return 0;
}
