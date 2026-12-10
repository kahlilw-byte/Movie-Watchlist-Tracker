#include <iostream>
#include <string>
#include <vector>
using namespace std;

// Author: Kahlil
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

    // Author: Malaya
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

        if (watched) {
            cout << "Status: Watched" << endl;
        }
        else {
            cout << "Status: Not Watched" << endl;
        }
    }
};


// Author: Damien
void PrintMenu() {
    cout << endl;
    cout << "==============================" << endl;
    cout << "   MOVIE WATCHLIST TRACKER" << endl;
    cout << "==============================" << endl;
    cout << "1. Add Movie" << endl;
    cout << "2. Insert Movie" << endl;
    cout << "3. Remove Movie" << endl;
    cout << "4. Search Movie" << endl;
    cout << "5. Display All Movies" << endl;
    cout << "6. Sort Movies by Title" << endl;
    cout << "7. Sort Movies by Year" << endl;
    cout << "8. Reverse Watchlist" << endl;
    cout << "9. Find Oldest Movie" << endl;
    cout << "10. Find Newest Movie" << endl;
    cout << "11. Update Watch Status" << endl;
    cout << "12. Filter Movies" << endl;
    cout << "0. Quit" << endl;
    cout << "==============================" << endl;
}


// Simple helper to display movie names
void ShowMovieList(const vector<Movie>& watchlist) {
    if (watchlist.empty()) {
        cout << "Your watchlist is currently empty." << endl;
        return;
    }

    for (int i = 0; i < watchlist.size(); i++) {
        cout << i + 1 << ". "
             << watchlist.at(i).GetTitle()
             << " (" << watchlist.at(i).GetYear() << ")"
             << endl;
    }
}


int main() {
    vector<Movie> watchlist;

    watchlist.push_back(Movie("Inception", 2010));
    watchlist.push_back(Movie("The Dark Knight", 2008));
    watchlist.push_back(Movie("Interstellar", 2014));
    watchlist.push_back(Movie("Dune: Part Two", 2024));

    int choice = -1;

    cout << "Welcome to the Movie Watchlist Tracker!" << endl;

    while (choice != 0) {
        PrintMenu();

        cout << "Choose an option: ";
        cin >> choice;


        // Author: Kahlil
        // Add Movie
        if (choice == 1) {
            string title;
            int year;
            int watchedInput;

            cin.ignore();

            cout << endl;
            cout << "ADD MOVIE" << endl;

            cout << "Enter movie title: ";
            getline(cin, title);

            cout << "Enter release year: ";
            cin >> year;

            cout << "Have you watched this movie?" << endl;
            cout << "Enter 1 for Yes or 0 for No: ";
            cin >> watchedInput;

            Movie newMovie(title, year, watchedInput == 1);
            watchlist.push_back(newMovie);

            cout << endl;
            cout << "\"" << title << "\" was added to your watchlist!" << endl;
        }


        // Author: Kahlil
        // Insert Movie
        else if (choice == 2) {
            string title;
            int year;
            int watchedInput;
            int position;

            cout << endl;
            cout << "INSERT MOVIE" << endl;
            cout << "Current Watchlist:" << endl;

            ShowMovieList(watchlist);

            cout << endl;
            cout << "Enter where you want to insert the movie." << endl;
            cout << "Choose position 1 through "
                 << watchlist.size() + 1 << ": ";
            cin >> position;

            if (position >= 1 &&
                position <= watchlist.size() + 1) {

                cin.ignore();

                cout << "Enter movie title: ";
                getline(cin, title);

                cout << "Enter release year: ";
                cin >> year;

                cout << "Enter 1 if watched or 0 if not watched: ";
                cin >> watchedInput;

                Movie newMovie(title, year, watchedInput == 1);

                watchlist.insert(
                    watchlist.begin() + position - 1,
                    newMovie
                );

                cout << endl;
                cout << "\"" << title
                     << "\" was inserted at position "
                     << position << "." << endl;
            }
            else {
                cout << "That is not a valid position." << endl;
            }
        }


        // Author: Haniel
        // Remove Movie
        else if (choice == 3) {
            if (watchlist.empty()) {
                cout << "There are no movies to remove." << endl;
            }
            else {
                int position;

                cout << endl;
                cout << "REMOVE MOVIE" << endl;
                cout << "Current Watchlist:" << endl;

                ShowMovieList(watchlist);

                cout << endl;
                cout << "Enter the number of the movie you want to remove: ";
                cin >> position;

                if (position >= 1 &&
                    position <= watchlist.size()) {

                    string removedTitle =
                        watchlist.at(position - 1).GetTitle();

                    watchlist.erase(
                        watchlist.begin() + position - 1
                    );

                    cout << "\"" << removedTitle
                         << "\" was removed." << endl;
                }
                else {
                    cout << "That movie number is not valid." << endl;
                }
            }
        }


        // Author: Kahlil
        // Search Movie
        else if (choice == 4) {
            string searchTitle;
            bool found = false;

            cin.ignore();

            cout << endl;
            cout << "SEARCH MOVIE" << endl;

            cout << "Enter the exact movie title: ";
            getline(cin, searchTitle);

            for (int i = 0; i < watchlist.size(); i++) {
                if (watchlist.at(i).GetTitle() == searchTitle) {
                    cout << endl;
                    cout << "Movie found!" << endl;
                    watchlist.at(i).PrintMovie();

                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Sorry, that movie is not in your watchlist." << endl;
            }
        }


        // Author: Malaya
        // Display Movies
        else if (choice == 5) {
            cout << endl;
            cout << "YOUR MOVIE WATCHLIST" << endl;

            if (watchlist.empty()) {
                cout << "Your watchlist is empty." << endl;
            }
            else {
                for (int i = 0; i < watchlist.size(); i++) {
                    cout << endl;
                    cout << "Movie " << i + 1 << endl;
                    cout << "-------------------" << endl;

                    watchlist.at(i).PrintMovie();
                }
            }
        }


        // Author: Damien
        // Sort Movies by Title
        else if (choice == 6) {
            for (int i = 0; i < watchlist.size() - 1; i++) {
                int smallestIndex = i;

                for (int j = i + 1; j < watchlist.size(); j++) {
                    if (watchlist.at(j).GetTitle() <
                        watchlist.at(smallestIndex).GetTitle()) {

                        smallestIndex = j;
                    }
                }

                Movie temp = watchlist.at(i);
                watchlist.at(i) = watchlist.at(smallestIndex);
                watchlist.at(smallestIndex) = temp;
            }

            cout << "Movies are now sorted alphabetically by title." << endl;
        }


        // Author: Damien
        // Sort Movies by Year
        else if (choice == 7) {
            for (int i = 0; i < watchlist.size() - 1; i++) {
                int smallestIndex = i;

                for (int j = i + 1; j < watchlist.size(); j++) {
                    if (watchlist.at(j).GetYear() <
                        watchlist.at(smallestIndex).GetYear()) {

                        smallestIndex = j;
                    }
                }

                Movie temp = watchlist.at(i);
                watchlist.at(i) = watchlist.at(smallestIndex);
                watchlist.at(smallestIndex) = temp;
            }

            cout << "Movies are now sorted from oldest to newest." << endl;
        }


        // Author: Damien
        // Reverse Watchlist
        else if (choice == 8) {
            int left = 0;
            int right = watchlist.size() - 1;

            while (left < right) {
                Movie temp = watchlist.at(left);

                watchlist.at(left) = watchlist.at(right);
                watchlist.at(right) = temp;

                left++;
                right--;
            }

            cout << "The watchlist order has been reversed." << endl;
        }


        // Author: Haniel
        // Oldest Movie
        else if (choice == 9) {
            if (watchlist.empty()) {
                cout << "Your watchlist is empty." << endl;
            }
            else {
                int oldestIndex = 0;

                for (int i = 1; i < watchlist.size(); i++) {
                    if (watchlist.at(i).GetYear() <
                        watchlist.at(oldestIndex).GetYear()) {

                        oldestIndex = i;
                    }
                }

                cout << endl;
                cout << "OLDEST MOVIE" << endl;
                watchlist.at(oldestIndex).PrintMovie();
            }
        }


        // Author: Haniel
        // Newest Movie
        else if (choice == 10) {
            if (watchlist.empty()) {
                cout << "Your watchlist is empty." << endl;
            }
            else {
                int newestIndex = 0;

                for (int i = 1; i < watchlist.size(); i++) {
                    if (watchlist.at(i).GetYear() >
                        watchlist.at(newestIndex).GetYear()) {

                        newestIndex = i;
                    }
                }

                cout << endl;
                cout << "NEWEST MOVIE" << endl;
                watchlist.at(newestIndex).PrintMovie();
            }
        }


        // Author: Malaya
        // Update Watch Status
        else if (choice == 11) {
            if (watchlist.empty()) {
                cout << "Your watchlist is empty." << endl;
            }
            else {
                int position;
                int watchedInput;

                cout << endl;
                cout << "UPDATE WATCH STATUS" << endl;

                ShowMovieList(watchlist);

                cout << endl;
                cout << "Enter the movie number you want to update: ";
                cin >> position;

                if (position >= 1 &&
                    position <= watchlist.size()) {

                    cout << "Enter 1 for Watched or 0 for Not Watched: ";
                    cin >> watchedInput;

                    watchlist.at(position - 1).SetWatched(
                        watchedInput == 1
                    );

                    cout << "Watch status updated for "
                         << watchlist.at(position - 1).GetTitle()
                         << "." << endl;
                }
                else {
                    cout << "That movie number is not valid." << endl;
                }
            }
        }


        // Author: Malaya
        // Filter Movies
        else if (choice == 12) {
            int status;
            bool found = false;

            cout << endl;
            cout << "FILTER MOVIES" << endl;
            cout << "1. Show watched movies" << endl;
            cout << "0. Show movies not watched" << endl;
            cout << "Enter your choice: ";
            cin >> status;

            cout << endl;

            if (status == 1) {
                cout << "WATCHED MOVIES" << endl;
            }
            else {
                cout << "MOVIES NOT WATCHED" << endl;
            }

            for (int i = 0; i < watchlist.size(); i++) {
                if (watchlist.at(i).GetWatched() == (status == 1)) {
                    cout << endl;
                    watchlist.at(i).PrintMovie();
                    found = true;
                }
            }

            if (!found) {
                cout << "No movies match your filter." << endl;
            }
        }


        else if (choice == 0) {
            cout << endl;
            cout << "Thanks for using the Movie Watchlist Tracker!" << endl;
        }


        else {
            cout << "Invalid option. Please choose a number from 0 to 12."
                 << endl;
        }
    }

    return 0;
}