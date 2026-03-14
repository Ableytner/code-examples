#include <iostream>
#include <string>

class Movie {
  public:
    Movie(std::string name) {
      name_ = name;
      rating_ = 0;
      watched_ = false;
      std::cout << name << " was created with no rating\n";
    }
    Movie(std::string name, float rating) {
      name_ = name;
      rating_ = rating;
      watched_ = false;
      std::cout << name << " was created with rating " << rating << "\n";
    }
    Movie(const Movie &original) {
      name_ = original.name_ + " (New)";
      rating_ = original.rating_;
      watched_ = original.watched_;
    }
    std::string getName() {
      return name_;
    }
    void setRating(float rating) {
      if(rating >= 0 && rating <= 10)
      {
        rating_ = rating;
      }
    }
    void watch() {
      watched_ = true;
    }
    void printMovieInformation() {
      if(watched_)
      {
        std::cout << name_ << " (" << rating_ << ") already watched\n";
      }
      else
      {
        std::cout << name_ << " (" << rating_ << ") not watched\n";
      }
    }
    bool decideToWatch() {
      return rating_ > 8 && !watched_;
    }
    ~Movie() {
      std::cout << name_ << " destroyed\n";
    }
  private:
    std::string name_;
    float rating_;
    bool watched_;
};

void setMovieRating(Movie &movie)
{
  movie.setRating(2);
}

int main(void)
{
    Movie jungle_book("The Jungle Book", 8.0);
    setMovieRating(jungle_book);
    
    // this is an intended copy of the jungle book
    Movie jungle_book_copy = jungle_book;
    jungle_book_copy.setRating(4.8); // Modify the copy
    jungle_book_copy.watch(); // watch the copy
        
    jungle_book.printMovieInformation();
    jungle_book_copy.printMovieInformation();
    
    return 0;
}
