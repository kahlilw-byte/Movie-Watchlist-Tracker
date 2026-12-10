#include <iostream>
#include <string>
#include <vector>
using namespace std;

// =====================================================
// Author: Kahlil
// Movie class, constructor, and setter functions
// =====================================================

class Movie {
private:
    string title;
    int year;
    bool watched;

public:
    Movie(string t, int y, bool w = false) {
        title = t;
        year = y;
        watched = w;
    }

    void SetTitle(string t) {
        title = t;
    }

    void SetYear(int y) {
        year = y;
    }

    void SetWatched(bool w) {
        watched = w;
    }

    // =================================================
    // Author: Malaya
    // Getter functions and PrintMovie
    // =================================================

    string GetTitle() const {
        return title;
    }

    int GetYear() const {
        return year;
    }

    bool GetWatched() const {
        return watched;
    }

    void PrintMovie() const {
        cout << "Title: " << title << endl;
        cout << "Year: " << year << endl;

        if (watched == true) {
            cout << "Status: Watched" << endl;
        }
        else {
            cout << "Status: Not Watched" << endl;
        }
    }
};


// Menu constants

const char QUIT = 'Q';
const char ADD = 'A';
const char INSERT = 'B';
const char REMOVE = 'C';
const char SEARCH = 'D';
const char VIEW = 'E';
const char SORT_TITLE = 'F';
const char SORT_YEAR = 'G';
const char REVERSE = 'H';
const char OLDEST = 'I';
const char NEWEST = 'J';
const char UPDATE = 'K';
const char FILTER = 'L';


// =====================================================
// Author: Damien
// PrintMenu function
// =====================================================

void PrintMenu() {
    cout << endl;
    cout << "A. Add Movie" << endl;
    cout << "B. Insert Movie" << endl;
    cout << "C. Remove Movie" << endl;
    cout << "D. Search Movie" << endl;
    cout << "E. Display All Movies" << endl;
    cout << "F. Sort Movies by Title" << endl;
    cout << "G. Sort Movies by Year" << endl;
    cout << "H. Reverse Watchlist" << endl;
    cout << "I. Find Oldest Movie" << endl;
    cout << "J. Find Newest Movie" << endl;
    cout << "K. Update Watch Status" << endl;
    cout << "L. Filter Movies by Watch Status" << endl;
    cout << "Q. Quit" << endl;
    cout << "----------------------------------------" << endl;
}


int main() {

    vector<Movie> watchlist;

    watchlist.push_back(Movie("Inception", 2010, false));
    watchlist.push_back(Movie("The Dark Knight", 2008, false));
    watchlist.push_back(Movie("Interstellar", 2014, false));
    watchlist.push_back(Movie("Dune: Part Two", 2024, false));

    char choice = ' ';

    cout << "Use the following menu to manage your movie watchlist!" << endl;
    cout << "----------------------------------------" << endl;


    while (choice != QUIT) {

        PrintMenu();

        cout << "Enter your choice: ";
        cin >> choice;

        choice = toupper(choice);


        // =================================================
        // Author: Kahlil
        // Feature 1: Add Movie
        // =================================================

        if (choice == ADD) {

            string title;
            int year;
            int watchedInput;

            cin.ignore();

            cout << "Enter movie title: ";
            getline(cin, title);

            cout << "Enter movie year: ";
            cin >> year;

            cout << "Enter 1 if watched or 0 if not watched: ";
            cin >> watchedInput;

            Movie newMovie(title, year, watchedInput == 1);

            watchlist.push_back(newMovie);

            cout << "Movie added!" << endl;
        }


        // =================================================
        // Author: Kahlil
        // Feature 2: Insert Movie
        // =================================================

        else if (choice == INSERT) {

            string title;
            int year;
            int watchedInput;
            int position;

            cout << "Current Watchlist:" << endl;

            for (int i = 0; i < watchlist.size(); ++i) {
                cout << i + 1 << ". "
                     << watchlist.at(i).GetTitle()
                     << endl;
            }

            cout << "Available positions to insert: 1 to "
                 << watchlist.size() + 1 << endl;

            cout << "Enter position to insert movie: ";
            cin >> position;

            if (position >= 1 &&
                position <= watchlist.size() + 1) {

                cin.ignore();

                cout << "Enter movie title: ";
                getline(cin, title);

                cout << "Enter movie year: ";
                cin >> year;

                cout << "Enter 1 if watched or 0 if not watched: ";
                cin >> watchedInput;

                Movie newMovie(
                    title,
                    year,
                    watchedInput == 1
                );

                watchlist.insert(
                    watchlist.begin() + position - 1,
                    newMovie
                );

                cout << "Movie inserted!" << endl;
            }
            else {
                cout << "Invalid position." << endl;
            }
        }


        // =================================================
        // Author: Haniel
        // Feature 1: Remove Movie
        // =================================================

        else if (choice == REMOVE) {

            if (watchlist.size() == 0) {

                cout << "Watchlist is empty." << endl;
            }
            else {

                int position;

                cout << "Current Watchlist:" << endl;

                for (int i = 0; i < watchlist.size(); ++i) {
                    cout << i + 1 << ". "
                         << watchlist.at(i).GetTitle()
                         << endl;
                }

                cout << "Enter movie number to remove: ";
                cin >> position;

                if (position >= 1 &&
                    position <= watchlist.size()) {

                    watchlist.erase(
                        watchlist.begin() + position - 1
                    );

                    cout << "Movie removed!" << endl;
                }
                else {
                    cout << "Invalid movie number." << endl;
                }
            }
        }


        // =================================================
        // Author: Kahlil
        // Feature 3: Search Movie
        // =================================================

        else if (choice == SEARCH) {

            string searchTitle;
            bool found = false;

            cin.ignore();

            cout << "Enter movie title to search: ";
            getline(cin, searchTitle);

            for (int i = 0;
                 i < watchlist.size();
                 ++i) {

                if (watchlist.at(i).GetTitle()
                    == searchTitle) {

                    cout << "Movie found:" << endl;

                    watchlist.at(i).PrintMovie();

                    found = true;

                    break;
                }
            }

            if (found == false) {

                cout << "Movie not found." << endl;
            }
        }


        // =================================================
        // Author: Malaya
        // Feature 1: Display All Movies
        // =================================================

        else if (choice == VIEW) {

            if (watchlist.size() == 0) {

                cout << "Watchlist is empty." << endl;
            }
            else {

                cout << endl;
                cout << "MOVIE WATCHLIST" << endl;

                for (int i = 0;
                     i < watchlist.size();
                     ++i) {

                    cout << endl;
                    cout << "Movie " << i + 1 << endl;

                    watchlist.at(i).PrintMovie();
                }
            }
        }


        // =================================================
        // Author: Damien
        // Feature 1: Sort Movies by Title
        // Uses selection sort
        // =================================================

        else if (choice == SORT_TITLE) {

            for (int i = 0;
                 i < watchlist.size() - 1;
                 ++i) {

                int smallestIndex = i;

                for (int j = i + 1;
                     j < watchlist.size();
                     ++j) {

                    if (watchlist.at(j).GetTitle()
                        <
                        watchlist.at(smallestIndex).GetTitle()) {

                        smallestIndex = j;
                    }
                }

                Movie temp = watchlist.at(i);

                watchlist.at(i) =
                    watchlist.at(smallestIndex);

                watchlist.at(smallestIndex) = temp;
            }

            cout << "Movies sorted by title." << endl;
        }


        // =================================================
        // Author: Damien
        // Feature 2: Sort Movies by Year
        // Uses selection sort
        // =================================================

        else if (choice == SORT_YEAR) {

            for (int i = 0;
                 i < watchlist.size() - 1;
                 ++i) {

                int smallestIndex = i;

                for (int j = i + 1;
                     j < watchlist.size();
                     ++j) {

                    if (watchlist.at(j).GetYear()
                        <
                        watchlist.at(smallestIndex).GetYear()) {

                        smallestIndex = j;
                    }
                }

                Movie temp = watchlist.at(i);

                watchlist.at(i) =
                    watchlist.at(smallestIndex);

                watchlist.at(smallestIndex) = temp;
            }

            cout << "Movies sorted by year." << endl;
        }


        // =================================================
        // Author: Damien
        // Feature 3: Reverse Watchlist
        // =================================================

        else if (choice == REVERSE) {

            int left = 0;
            int right = watchlist.size() - 1;

            while (left < right) {

                Movie temp = watchlist.at(left);

                watchlist.at(left) =
                    watchlist.at(right);

                watchlist.at(right) = temp;

                ++left;
                --right;
            }

            cout << "Watchlist reversed." << endl;
        }


        // =================================================
        // Author: Haniel
        // Feature 2: Find Oldest Movie
        // =================================================

        else if (choice == OLDEST) {

            if (watchlist.size() == 0) {

                cout << "Watchlist is empty." << endl;
            }
            else {

                int oldestIndex = 0;

                for (int i = 1;
                     i < watchlist.size();
                     ++i) {

                    if (watchlist.at(i).GetYear()
                        <
                        watchlist.at(oldestIndex).GetYear()) {

                        oldestIndex = i;
                    }
                }

                cout << "Oldest movie:" << endl;

                watchlist.at(oldestIndex).PrintMovie();
            }
        }


        // =================================================
        // Author: Haniel
        // Feature 3: Find Newest Movie
        // =================================================

        else if (choice == NEWEST) {

            if (watchlist.size() == 0) {

                cout << "Watchlist is empty." << endl;
            }
            else {

                int newestIndex = 0;

                for (int i = 1;
                     i < watchlist.size();
                     ++i) {

                    if (watchlist.at(i).GetYear()
                        >
                        watchlist.at(newestIndex).GetYear()) {

                        newestIndex = i;
                    }
                }

                cout << "Newest movie:" << endl;

                watchlist.at(newestIndex).PrintMovie();
            }
        }


        // =================================================
        // Author: Malaya
        // Feature 2: Update Watch Status
        // =================================================

        else if (choice == UPDATE) {

            string title;
            int watchedInput;
            bool found = false;

            cin.ignore();

            cout << "Enter movie title: ";
            getline(cin, title);

            for (int i = 0;
                 i < watchlist.size();
                 ++i) {

                if (watchlist.at(i).GetTitle()
                    == title) {

                    cout << "Enter 1 if watched or 0 if not watched: ";
                    cin >> watchedInput;

                    watchlist.at(i).SetWatched(
                        watchedInput == 1
                    );

                    cout << "Watch status updated!" << endl;

                    found = true;

                    break;
                }
            }

            if (found == false) {

                cout << "Movie not found." << endl;
            }
        }


        // =================================================
        // Author: Malaya
        // Feature 3: Filter Movies by Watch Status
        // =================================================

        else if (choice == FILTER) {

            int status;
            bool found = false;

            cout << "Enter 1 for watched movies or "
                 << "0 for not watched movies: ";

            cin >> status;

            cout << endl;
            cout << "FILTERED MOVIES" << endl;

            for (int i = 0;
                 i < watchlist.size();
                 ++i) {

                if (watchlist.at(i).GetWatched()
                    == (status == 1)) {

                    watchlist.at(i).PrintMovie();

                    cout << endl;

                    found = true;
                }
            }

            if (found == false) {

                cout << "No movies match that filter."
                     << endl;
            }
        }


        else if (choice == QUIT) {

            cout << "Thank you for using Movie Watchlist Tracker!"
                 << endl;
        }


        else {

            cout << "Invalid choice. Please try again."
                 << endl;
        }
    }


    return 0;
}