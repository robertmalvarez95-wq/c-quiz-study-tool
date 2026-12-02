/* C Program Project; Studying Tool */

#include <stdio.h>
#include <ctype.h>
/* declare quiz function prototypes*/
void quizDataTypes(void);
void quizFlowStatements(void);
int quizEvaluator(char userAnswer, char correctAnswer);
void quizSummary(int earnedPoints, int maxQuestions);




/* Begin main void*/
int main(void)
{
	/* Print Main Menu: Data types, Flow statements, Exit */
	printf("C Program Studying Tool\n");
	printf("1. Data types\n");
	printf("2. Flow statements\n");
	printf("3. Exit\n");

	int choice; /* Declare choice variable for menu selection */

	printf("Enter your choice: ");
	scanf_s("%d", &choice);

	if (choice == 1)
	{
		quizDataTypes();
	}
	else if (choice == 2)
	{
		quizFlowStatements();
	}
	else if (choice == 3)
	{
		printf("Exiting the program. Goodbye!\n");
		return 0;
	}
	else
	{
		printf("Invalid choice. Please select a valid option.\n");
	}


	
	return 0;
	
}

/* Function: quizDataTypes: int, double, char, void, struct. */
void quizDataTypes(void)
{
	struct question
	{
		char* questionText;
		char* answerChoices[4];
		char correctAnswer;
	};
	/* create quiz*/
	struct question quiz[5] = {
		{
			/* Print question and answer choice in struct */
			"What data type represents an integer?",
			{ "A. int", "B. double", "C. char", "D. void" },
			'A'
		},
		{
			"What data type represents a floating-point number?",
			{ "A. int", "B. double", "C. char", "D. void" },
			'B'
		},
		{
			"What data type represents a single character?",
			{ "A. char", "B. double", "C. void", "D. int" },
			'A'
		},
		{
			"What data type represents no value?",
			{ "A. int", "B. double", "C. void", "D. char" },
			'C'
		},
		{
			"What data type represents a collection of related data?",
			{ "A. void", "B. double", "C. char", "D. struct" },
			'D'
		}
	};

	char answer;
	int ch;
	int score = 0;
	/* loop through questions 1 by 1 */
	for (int i = 0; i < 5; i++)
	{
		printf("\nQuestion %d: %s\n", i + 1, quiz[i].questionText);

		for (int j = 0; j < 4; j++)
		{
			printf("%s\n", quiz[i].answerChoices[j]);
		}
		printf("Enter your answer (A-D): ");
		scanf_s(" %c", &answer, 1); /* Clear input buffer */

		/* Clear remaining characters up to newline or EOF */
		while ((ch = getchar()) != '\n' && ch != EOF)
		{
		}
		/* Evaluate and answer score */
		score += quizEvaluator(answer, quiz[i].correctAnswer);
	}
	quizSummary(score, 5);
}
/* Function: quizFlowStatements: if, else, switch, while, for. */
void quizFlowStatements(void)
{
	/* Build struct for quizFlowstatments quiz */
	struct question
	{
		char* questionText;
		char* answerChoices[4];
		char correctAnswer;
	};
	/* create quiz */
	/* print question and answer choices */
	struct question quiz[5] = {
		{
			"Name the statement the helps establish condtional logic.",
			{ "A. if", "B. else", "C. switch", "D. while" },
			'A'
		},
		{
			"Helps determine false condtions, usually paired with if.",
			{ "A. else", "B. switch", "C. while", "D. for" },
			'A'
		},
		{
			"Handles with in more then one direction of data flow.",
			{ "A. else", "B. for", "C. while", "D. switch" },
			'D'
		},
		{
			"Condtion that loops while checking for specific data.",
			{ "A. if", "B. while", "C. else", "D. switch" },
			'B'
		},
		{
			"Loop based statment used for repition.",
			{ "A. if", "B. else", "C. for", "D. switch" },
			'C'
		}
	};
	char answer;
	int ch;
	int score = 0;
	for (int i = 0; i < 5; i++)
	{
		printf("\n Question %d: %s\n", i + 1, quiz[i].questionText);

		for (int j = 0; j < 4; j++)
		{
			printf("%s\n", quiz[i].answerChoices[j]);
		}
		printf("Enter your answer (A-D): ");
		scanf_s(" %c", &answer, 1);

		while ((ch = getchar()) != '\n' && ch != EOF)
		{
		}
		/* Evaluate and answer score */
		score += quizEvaluator(answer, quiz[i].correctAnswer);
	}
	quizSummary(score, 5);
}

/* Function: quizEvaluator */


	/* Implementation for evaluator quiz */
	int quizEvaluator(char userAnswer, char correctAnswer)
	{
		char normalizedUser = (char)toupper((unsigned char)userAnswer);
		char normalizedCorrect = (char)toupper((unsigned char)correctAnswer);

		if (normalizedUser == normalizedCorrect)
		{
			printf("Correct!\n");
			return 1;
		}
		else
		{
			printf("incorrect.\n");
			return 0;
		}
	}
/* Function: quizSummary */
void quizSummary(int earnedPoints, int maxQuestions)
{
	/* Implementaion for quizSummary */
	double percentage = 0.0;

	if (maxQuestions > 0)
	{
		percentage = ((double)earnedPoints / maxQuestions) * 100.0;
	}

	printf("\n=== Quiz Summary ===\n");
	printf("Score: %d / %d\n", earnedPoints, maxQuestions);
	printf("Accuracy: %.1f%%\n", percentage);

	if (percentage >= 90.0)
	{
		printf("Letter grade: A \n");
	}
	else if (percentage >= 80.0)
	{
		printf("Letter grade: B \n");
	}
	else if (percentage >= 70.0)
	{
		printf("Letter grade: C\n");
	}
	else if (percentage >= 60.0)
	{
		printf("Letter grade: D \n");
	}
	else
	{
		printf("Letter grade: F \n");
	}
}