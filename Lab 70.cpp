//File Name:Lab 70
//Author: Eng. Hana Hesham
//Version: 1
//purpose: a program to manage a music playlist.
//Date: 8/19

#include <iostream>
#include<vector>
#include <string>

using namespace std;

struct Song {
    string songName;
    string atrist;
    int duration;
};

struct PlayList {
     string name;
     vector<Song> songs;
     int totalDuration = 0;
};

void addSong(Song* ptr) {
    ptr->songName = "Batwanes beek";
    ptr->atrist= "Warda";
    ptr->duration= 200;
}

void addSongToPlayList(Song* ptrSong, PlayList* ptrPlayList) {
    ptrPlayList->name="My Playlist";
    ptrPlayList->songs.push_back(*ptrSong);
    ptrPlayList->totalDuration += ptrSong->duration;
}

void displayPlayList(PlayList* ptrPlayList) {
    cout << ptrPlayList->name<<endl;
    for (auto& element : ptrPlayList->songs) {
        cout<< "Song Name: "<< element.songName << endl;
        cout<< "Duration: "<< element.duration << endl;
        cout<< "Artist: "<< element.atrist << endl;
    }
    cout << "Total Duration: " << ptrPlayList->totalDuration << endl;
}


int main()
{
    Song song1;
    PlayList myPlaylist;


    addSong(&song1);
    addSongToPlayList(&song1, &myPlaylist);
    displayPlayList(&myPlaylist);


    return 0;
}