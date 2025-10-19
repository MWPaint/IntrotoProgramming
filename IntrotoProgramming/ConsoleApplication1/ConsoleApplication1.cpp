//Importing input/output library
#include <iostream>
//Importing string library
#include <string>

//Makes all standard C++ library names available without prefixing std::
using namespace std;

//Starts the main function where program execution begins
int main()
{
    //Declares the score variable as an integer
    int score = 0;

    //Outputs text and endl will make sure that the text will appear on a new line
    cout << "Welcome to my quiz game!" << endl;
    cout << "This quiz will consist of 5 questions and the theme is animals." << endl;

    //Array of the questions
    string questions[] =
    {
        "What is the largest land animal?",
        "How many brains does an octopus have?",
        "What is the fastest land animal?",
        "What does a koala's diet mainly consist of?",
        "What is the smallest bird in the world?"
    };

    //2D array of the options of answers to each of the questions
    //5 represents the questions and is represented by i, 4 represents the options and is represented by j
    string options[5][4] =
    {
        {"Hippopotamus", "Elephant", "Giraffe", "Gorilla"},
        {"1", "They do not have any", "500", "9"},
        {"Cheetah", "Monkey", "Eagle", "Dragonfly"},
        {"Frogs", "Shrimp", "Eucalyptus Leaves", "Corn"},
        {"Pigeon", "Hawk", "Parrot", "Hummingbird"}
    };

    //Array of answers to the questions
    int correctAnswers[] = {2, 4, 1, 3, 4};

    //Loop that goes through the questions
    for (int i = 0; i < 5; i++)
    {
        //Displays questions in order
        cout << "Question #" << i + 1 << ": " << questions[i] << endl;
        //Displays all the options to the correspondent quesitons
        for (int j = 0; j < 4; j++)
            //Adds a comma between all the options
            cout << j + 1 << ". " << options[i][j] << (j < 3 ? ", " : "");
        //Prompts user to input
        cout << endl << "Please select your answer from 1-4." << endl;

        //Declares the answer variable as an integer
        int answer;
        //Input validation while loop
        while (true)
        {
            //Gets user input to store as answer variable
            cout << "Type your answer here: ";
            cin >> answer;

            //If user input is not a number keep asking user for input until the input is valid
            if (cin.fail())
            {
                //Reset input errors
                cin.clear();
                //Remove bad inputs
                cin.ignore(1000, '\n');
                cout << "That is not a valid answer, follow the rules." << endl;
                //Restarts the loop until the input is valid
                continue;
            }

            //If user input is outside of the range of answers keep asking user for input until the input is valid
            if (answer < 1 || answer > 4) {
                cout << "That is not a valid answer, follow the rules." << endl;
                continue;
            }

            //Exit loop once user enters a valid input
            break;
        }

        //Display the user's input if it is within range
        cout << "Your answer is: " << answer << endl;
        //If else loop to check if the answer is correct
        if (answer == correctAnswers[i])
        {
            //Displays message if asnwer is correct and repeats the chosen correct answer
            cout << "Correct! The answer is " << correctAnswers[i] << ". " << options[i][correctAnswers[i] - 1] << "." << endl;
            //Increases score by 1 when user inputs correct answer
            score++;
        }
        //Displays message if user chose the wrong answer
        else
        {
            cout << "Incorrect! Do better next time." << endl;
        }

        //Displays the score increasing by 1 when user gets a question right
        cout << "Your score is now: " << score << endl;
    }

    //Displays message of the user's final score
    cout << "Quiz finished! Your final score is: " << score << "/5" << endl;

    //Array of messages displayed depending on the user's score at the end
    string messages[] =
    {
        "0/5 Wow, were you even trying?",
        "1/5 I mean at least you got one.",
        "2/5 It could be a lot worse.",
        "3/5 Not bad, good effort.",
        "4/5 Almost there!",
        "5/5 You are a true animal expert! You win bragging rights!"
    };

    //Displays the user's final score and the corresponding message
    cout << messages[score] << endl;

    //Pauses console window
    system("pause");

    //Program was executed successfully and then ends program
    return 0;
}