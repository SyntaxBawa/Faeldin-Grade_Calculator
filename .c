#include<stdio.h>


float inputScore(char label[]);
float calculateFinalGrade(float quiz, float exam);
char letterGrade(float finalGrade);
void displayReport(float quiz, float exam, float finalGrade, char letterGrade);

int main(){
    float quiz, exam, finalGrade;
    char LetterGrade;

    quiz=inputScore("Quiz");
    exam=inputScore("Exam");
    finalGrade=calculateFinalGrade(quiz, exam);
    LetterGrade=letterGrade(finalGrade);
    displayReport(quiz, exam, finalGrade, LetterGrade);

    return 0;

}

float inputScore(char label[]){
    float score;
    printf("Enter %s score: ", label);
    scanf("%f", &score);
    return score;
}

float calculateFinalGrade(float quiz, float exam){
    return (quiz*0.4)+(exam*0.6);
}

char letterGrade(float finalGrade){
    if(finalGrade>=90){
        return 'A';
    }else if(finalGrade>=80){
        return 'B';
    }else if(finalGrade>=70){
        return 'C';
    }else if(finalGrade>=60){
        return 'D';
    }else{
        return 'F';
    }
}

void displayReport(float quiz, float exam, float finalGrade, char letterGrade){
    printf("\n---- Grade Report ----\n");
    printf("\nQuiz Score: %.2f\n", quiz);
    printf("Exam Score: %.2f\n", exam);
    printf("Final Grade: %.2f\n", finalGrade);
    printf("Letter Grade: %c\n", letterGrade);
}