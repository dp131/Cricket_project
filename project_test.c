#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void createScoreSheet() {
    FILE *file = fopen("cricket_scores.txt", "a"); // Open file in append mode (which does not over right)
    if (!file) {
        printf("Error opening file");
        return 0;
    }
    char team1[50];
    char team2[50];
    int team1_score = 0, team2_score = 0;

    printf("Enter team 1 name: ");
    scanf("%s", team1);
    printf("Enter team 2 name: ");
    scanf("%s", team2);

    printf("Enter team 1 score: ");
    scanf("%d", &team1_score);
    printf("Enter team 2 score: ");
    scanf("%d", &team2_score);


    // checking who is the winner and store in the file
    if (team2_score > team1_score) {
        fprintf(file, "Team 1: %s\tTeam 2: %s\tScore: %d - %d\tWinner: %s\n",
            team1, team2, team1_score, team2_score, team2);
    } else if (team2_score < team1_score) {
        fprintf(file, "Team 1: %s\tTeam 2: %s\tScore: %d - %d\tWinner: %s\n",
            team1, team2, team1_score, team2_score, team1);
    } else {
        fprintf(file, "Team 1: %s\tTeam 2: %s\tScore: %d - %d\tWinner: %s\n",
            team1, team2, team1_score, team2_score, "Draw");
    }



    fclose(file);

    printf("\nScore saved to 'cricket_scores.txt'.\n");
    return 0;
}

void viewScoreSheets() {
    FILE *scores_file = fopen("cricket_scores.txt", "r");
    if (!scores_file) {
        printf("No previous scores available.\n");
        return;
    }
    char line[150];
    printf("\n--- Scores ---\n");
    while (fgets(line, sizeof(line), scores_file)) {
        printf("%s", line);  // print scores that are input till now
    }
    fclose(scores_file);
    return 0;
}

int main() {
    int choice;

    do {
        printf("\nCricket Score Display\n");
        printf("\nChoose one Option\n");
        printf("1. Create New Score Sheet\n");
        printf("2. View Previous Score Sheets\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);


        switch (choice) {
            case 1:
                createScoreSheet();
                break;
            case 2:
                viewScoreSheets();
                break;
            case 3:
                printf("Goodbye!\n");
                break;
            default:
                printf("Invalid choice, please try again.\n");
                break;
        }
    } while (choice != 3);

    return 0;
}
