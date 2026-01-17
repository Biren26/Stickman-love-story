#include <graphics.h>
#include <math.h>
#include <iostream>
#include <windows.h>
#include <mmsystem.h> // For PlaySound
#pragma comment(lib, "winmm.lib") // Link the winmm.lib library
using namespace std;


//Function to show stickman
void stickman_walk(int speed, int color, bool open){
	int s = speed;
	
	for (int i = 0; i < 3; i++) {
        setcolor(color);
        circle(50 + s, 320, 30 + i); // Draw head
        line(50 + i + s, 350, 50 + i + s, 400); // Draw body
        
        //Draw open legs
        if(open){
        	line(50 + i + s, 400, 30 + i + s, 450); // Left leg
            line(50 + i + s, 400, 70 + i + s, 450); // Right leg
        	
		}
		
        // Draw close legs
        else{
        	line(50 - i + s, 400, 50 - i + s, 450); // Left leg
            line(50 + i + s, 400, 50 + i + s, 450); // Right leg
		}
        

        // Draw arms
        line(50 + s + i, 360, 20 + s + i, 400); // Left arm
        line(50 + s, 360 + i, 80 + s, 400 + i); // Right arm
    }
	
}

// Function to draw stickwoman walking (open & close legs)
void stickwoman_walk(int speed, int color, bool open) {
    int s = speed;
    
    for (int i = 0; i < 3; i++) {
        setcolor(color);
        circle(50 + s, 320, 30 + i); // Draw head

        // Draw dress
        line(50 + i + s, 350, 40 + i + s, 400);
        line(50 + i + s, 350, 60 + i + s, 400);
        line(40 + s, 400 - i, 60 + s, 400 - i);

        // Draw open legs
        if(open){
        	line(50 + i + s, 400, 30 + i + s, 450); // Left leg
            line(50 + i + s, 400, 70 + i + s, 450); // Right leg	
		}
		
		//Draw close legs
		else{
			line(50 - i + s, 400, 50 - i + s, 450); // Left leg
            line(50 + i + s, 400, 50 + i + s, 450); // Right leg	
		}
        

        // Draw arms
        line(50 + s + i, 350, 20 + s + i, 400); // Left arm
        line(50 + s + i, 350, 80 + s + i, 400); // Right arm
    }
}

// Function to draw stickman holding a rose
void stickman_rose(int speed, int color) {
    int s = speed;
    for (int i = 0; i < 3; i++) {
        setcolor(color);
        circle(50 + s, 320, 30 + i); // Draw head
        line(50 + i + s, 350, 50 + i + s, 400); // Draw body

        // Draw legs
        line(50 + i + s, 400, 30 + i + s, 450); // Left leg
        line(50 + i + s, 400, 70 + i + s, 450); // Right leg

        // Draw arms
        line(50 + s + i, 360, 20 + s + i, 400); // Left arm
        line(50 + s, 360 + i, 80 + s, 380 + i); // Right upper arm
        line(80 + i + s, 380, 100 + i + s, 360); // Right lower arm
    }

    // Draw rose
    setcolor(LIGHTGREEN);
    for (int i = 0; i < 2; i++) {
        line(100 + i + s, 360, 100 + i + s, 345); // Rose stem
    }

    for (int i = 10, h = 0; i >= 0; i--, h++) {
        line(90 + i + s, 345 - h, 110 - i + s, 345 - h); // Rose petals
    }
}

// Function to draw stickman with a broken rose
void stickman_rose_break(int speed, int color) {
    int s = speed;
    for (int i = 0; i < 3; i++) {
        setcolor(color);
        circle(50 + s, 320, 30 + i); // Draw head
        line(50 + i + s, 350, 50 + i + s, 400); // Draw body

        // Draw legs
        line(50 + i + s, 400, 30 + i + s, 450); // Left leg
        line(50 + i + s, 400, 70 + i + s, 450); // Right leg

        // Draw arms
        line(50 + i + s, 360, 20 + i + s, 400); // Left arm
        line(50 + s, 360 + i, 80 + s, 380 + i); // Right upper arm
        line(80 + i + s, 380, 100 + i + s, 360); // Right lower arm
    }

    // Draw broken rose
    setcolor(LIGHTGREEN);
    for (int i = 0; i < 2; i++) {
        line(100 + i + s, 360, 100 + i + s, 350); // Broken stem
        line(100 + s, 350 + i, 110 + s, 350 + i); // Broken stem base
    }
    setcolor(LIGHTRED);
    for (int i = 1, h = 0; i <= 10; i++, h++) {
        line(110 + s + i, 350 - i, 110 + i + s, 350 + i); // Scattered petals
    }
}


// Function to draw stickman's chat bubble
void stickman_chat(int speed, int box_color, int text_color) {
    int s = speed;
    setcolor(box_color);

    // Define the points for the chat bubble polygon
    int points[16] = {
        50 + s, 280,  // Top point of the bubble
        40 + s, 270,  // Left point of the bubble
        -40 + s, 270, // Left edge of the rectangle
        -40 + s, 210, // Bottom-left corner of the rectangle
        140 + s, 210, // Bottom-right corner of the rectangle
        140 + s, 270, // Right edge of the rectangle
        60 + s, 270,  // Right point of the bubble
        50 + s, 280   // Back to the top point
    };

    // Draw the chat bubble
    drawpoly(8, points);

    // Set text color and style
    setcolor(text_color);
    settextstyle(EUROPEAN_FONT, HORIZ_DIR, 1);

    // Display the text inside the chat bubble
    outtextxy(-20 + s, 220, "I LOVE YOU,");
    outtextxy(-5 + s, 250, "GITA");
}

// Function to draw stickwoman's chat bubble
void stickwomen_chat(int speed, int box_color, int text_color) {
    int s = speed;
    setcolor(box_color);

    // Define the points for the chat bubble polygon
    int points[16] = {
        50 + s, 280,  // Top point of the bubble
        60 + s, 270,  // Right point of the bubble
        280 + s, 270, // Right edge of the rectangle
        280 + s, 210, // Bottom-right corner of the rectangle
        -40 + s, 210, // Bottom-left corner of the rectangle
        -40 + s, 270, // Left edge of the rectangle
        40 + s, 270,  // Left point of the bubble
        50 + s, 280   // Back to the top point
    };

    // Draw the chat bubble
    drawpoly(8, points);

    // Set text color and style
    setcolor(text_color);
    settextstyle(EUROPEAN_FONT, HORIZ_DIR, 1);

    // Display the text inside the chat bubble
    outtextxy(-30 + s, 220, "SORRY NARESH, I LOVE ");
    outtextxy(40 + s, 250, "BIPIN");
}

// Function to draw the road
void road(int color) {
    setcolor(color);
    for (int i = 0; i < 3; i++) {
        line(0, 450 + i, 600, 450 + i); // Draw road lines
    }
    setcolor(WHITE);
}

// Function to draw a cloud
void cloud(int speed, int cloud_color) {
    setcolor(LIGHTGRAY);
    int a = speed;
    int i = 2;

    // Draw cloud arcs
    arc(50 + a, 50 + 2, 20, 160, 25 + i);
    arc(100 - 2 + a, 50 + 2, 20, 160, 25 + i);
    arc(50 + a, 80 - 4, 180 + 20, 360 - 20, 25 + i);
    arc(100 - 2 + a, 80 - 4, 180 + 20, 360 - 20, 25 + i);
    arc(25 + 5 + a, 65, 90 + 10, 270 - 10, 20 + i);
    arc(125 - 5 + a, 65, 270, 90, 20 + i);

    // Fill the cloud with color
    setfillstyle(1, cloud_color);
    floodfill(50 + a, 75, LIGHTGRAY);
}

// Function to simulate rain
void rain(int speed, int drop_size) {
    setcolor(LIGHTCYAN);
    for (int i = 0; i < 30; i++) {
        int x = speed + rand() % 150;
        int y = 100 + rand() % 200;
        settextstyle(0, HORIZ_DIR, drop_size);
        outtextxy(x, y, "|"); // Draw rain drops
    }
    setcolor(WHITE);
}

// Function to animate the falling rose
void rose_fall(int speed, int height_speed) {
    int s = speed;
    int hf = height_speed;
    setcolor(LIGHTGREEN);

    // Draw rose stem
    for (int i = 0; i < 2; i++) {
        line(100 + i + s, 360 + hf, 120 + i + s, 360 + hf);
    }

    // Draw rose petals
    setcolor(LIGHTRED);
    for (int i = 1; i <= 10; i++) {
        line(120 + s + i, 360 - i + hf, 120 + i + s, 360 + i + hf);
    }
}

//Function to show the message
void message(int speed, int box_color, int text_color){
	int s = speed;
    setcolor(box_color);
    
    rectangle(-220+s,200, 150+s, 300);

    // Set text color and style
    setcolor(text_color);
    settextstyle(EUROPEAN_FONT, HORIZ_DIR, 1);

    // Display the text inside the rectangle
    outtextxy(-210 + s, 220, "After the stickman's success, ");
    outtextxy(-210 + s, 250, "fate crosses their paths once again.");
    
}

//After a long year

// Function to draw stickman's chat bubble
void stickman_chats(int speed, int box_color, int text_color) {
    int s = speed;
    setcolor(box_color);

    // Define the points for the chat bubble polygon
    int points[16] = {
        50 + s, 280,  // Top point of the bubble
        40 + s, 270,  // Left point of the bubble
        -40 + s, 270, // Left edge of the rectangle
        -40 + s, 210, // Bottom-left corner of the rectangle
        300 + s, 210, // Bottom-right corner of the rectangle
        300 + s, 270, // Right edge of the rectangle
        60 + s, 270,  // Right point of the bubble
        50 + s, 280   // Back to the top point
    };

    // Draw the chat bubble
    drawpoly(8, points);

    // Set text color and style
    setcolor(text_color);
    settextstyle(EUROPEAN_FONT, HORIZ_DIR, 1);

    // Display the text inside the chat bubble
    outtextxy(-20 + s, 220, "SORRY GITA,");
    outtextxy(-5 + s, 250, "I AM NOT INTERESTED");
}

// Function to draw stickwoman's chat bubble
void stickwoman_chats(int speed, int box_color, int text_color) {
    int s = speed;
    setcolor(box_color);

    // Define the points for the chat bubble polygon
    int points[16] = {
        50 + s, 280,  // Top point of the bubble
        60 + s, 270,  // Right point of the bubble
        220 + s, 270, // Right edge of the rectangle
        220 + s, 210, // Bottom-right corner of the rectangle
        -40 + s, 210, // Bottom-left corner of the rectangle
        -40 + s, 270, // Left edge of the rectangle
        40 + s, 270,  // Left point of the bubble
        50 + s, 280   // Back to the top point
    };

    // Draw the chat bubble
    drawpoly(8, points);

    // Set text color and style
    setcolor(text_color);
    settextstyle(EUROPEAN_FONT, HORIZ_DIR, 1);

    // Display the text inside the chat bubble
    outtextxy(-30 + s, 220, "I LOVE YOU, ");
    outtextxy(40 + s, 250, "NARESH");
}

// Function to draw stickwoman's regret chat bubble
void stickwoman_regret_chat(int speed, int box_color, int text_color) {
    int s = speed;
    setcolor(box_color);

    // Define the points for the chat bubble polygon
    int points[16] = {
        50 + s, 280,  // Top point of the bubble
        60 + s, 270,  // Right point of the bubble
        300 + s, 270, // Right edge of the rectangle
        300 + s, 210, // Bottom-right corner of the rectangle
        -40 + s, 210, // Bottom-left corner of the rectangle
        -40 + s, 270, // Left edge of the rectangle
        40 + s, 270,  // Left point of the bubble
        50 + s, 280   // Back to the top point
    };

    // Draw the chat bubble
    drawpoly(8, points);

    // Set text color and style
    setcolor(text_color);
    settextstyle(EUROPEAN_FONT, HORIZ_DIR, 1);

    // Display the text inside the chat bubble
    outtextxy(-30 + s, 220, "OH GOSH! I SHOULD HAVE");
    outtextxy(-30 + s, 250, "ACCEPTED HIS PROPOSAL");
}

//Function to show the theme
void theme(int speed, int box_color, int text_color){
	int s = speed;
    setcolor(box_color);
    
    rectangle(-200+s,200, 150+s, 300);

    // Set text color and style
    setcolor(text_color);
    settextstyle(EUROPEAN_FONT, HORIZ_DIR, 1);

    // Display the text inside the rectangle
    outtextxy(-180 + s, 220, "Love blinds, ");
    outtextxy(-150 + s, 250, "but time clears the vision.");
    
}

int main() {
    initwindow(600, 500, "Stickman", 150, 500);
    
    //play background music
    PlaySound(TEXT("music.wav"), NULL, SND_ASYNC | SND_LOOP);
    
    int page = 0;
    int sm = 4;
    int sw = 4;
    int n = 0;
    int cs = 650;
    int rf = 0;

    while (n < 900) {
        setactivepage(page);
        setvisualpage(1 - page);
        cleardevice();

        // Rest position
        if (n < 20) {
            road(13);
            stickman_walk(sm, 14, true);
            stickwoman_walk(280, 15, true);
        }

        // Stickman walk
        if (n >= 20 && n <= 60) {
            road(13);
            stickman_walk(sm, 14, n%2 == 0);
            stickwoman_walk(280, 15, false);
            sm += 4;
        }

        // Stickman proposes
        if (n > 60 && n <= 70) {
            if (n == 61)
                delay(300);
            road(13);
            stickman_rose(sm, 14);
            if (n == 61)
                stickman_chat(sm, 14, 14);
            if (n == 62)
                delay(4000);
            stickwoman_walk(280, 15, true);
            if (n == 63)
                stickwomen_chat(280, 15, 15);
            if (n == 64)
                delay(4000);
        }

        // Stickwoman walks away
        if (n > 70 && n <= 140) {
            road(13);
            stickman_rose(sm, 14);
            stickwoman_walk(280 + sw, 15, n % 2 == 0);
            sw += 4;
        }

        // Cloud moves
        if (n > 140 && n < 190) {
            road(13);
            stickman_rose(sm, 14);
            cloud(cs, 15);
            cs -= 10;
        }

        // Rose breaks and rain starts
        if (n >= 190 && n <= 250) {
            road(13);
            stickman_rose_break(sm, 14);
            cloud(sm, 15);
            rain(sm, 2);
        }

        // Rose falls
        if (n > 250 && n <= 300) {
            road(13);
            cloud(sm, 15);
            rain(sm, 2);
            rose_fall(200, rf);
            stickman_walk(sm, 14, true);
            rf += 2;
        }

        // Stickman walks away
        if (n > 300 && n < 390) {
            road(13);
            cloud(sm, 15); 
            rain(sm, 2);
            rose_fall(200, rf);
            stickman_walk(sm, 14, n%2 == 0);
            sm -= 4;
        }
        
        //after a long year
        if(n >= 400 && n <= 450){
        	delay(50);
        	message(300, 12, 15);
        	
		}
		
		//Stickman walks in from the left
		if(n > 450 && n<=530){
			road(13);
			stickman_walk(sm, 14, n%2 == 0);
			sm += 4;
		}
		
		//stickwoman walks in from the right
		if (n > 530 && n<= 540){
			road(13);
			stickman_walk(sm, 14, false);
			stickwoman_walk(sw, 15, n % 2 == 0);
			sw -= 4;
		}
		
		// Stickwoman proposes
       if (n > 540 && n <= 750) {
            if (n == 541) {
                delay(300);
            }
            road(13);
            stickwoman_walk(sw, 15, true);
            stickman_walk(sm, 14, true);
    
            // Display stickwoman's chat bubble
            if (n == 541) {
                stickwoman_chats(280, 15, 15);
            }
    
            // Wait for a while before removing stickwoman's chat bubble
            if (n == 542) {
                delay(4000);
            // Redraw the scene without the chat bubble
                road(13);
                stickwoman_walk(sw, 15, true);
                stickman_walk(sm, 14, true);
            }
    
            // Display stickman's chat bubble
            if (n == 543) {
                 //stickman_walk(sm, 14, false);
                stickman_chats(sm, 14, 14);
            }
            if(n == 544){
            	delay(4000);
			}
    
            // Wait for a while before removing stickman's chat bubble
            if (n > 544 && n <= 650) {
                // Redraw the scene without the chat bubble
                road(13);
                stickwoman_walk(sw, 15, true);
                stickman_walk(sm, 14, n % 2==0);
                stickwoman_regret_chat(280, 15, 15);
                sm -= 4;
            }
            
            //stickwoman walk
            if(n > 650 && n<=750){
            	road(13);
            	stickwoman_walk(sw, 15, n % 2 == 0);
            	sw += 4;
			}
        }
        
        //lesson
        if(n > 750 && n <= 850){
        	delay(50);
        	theme(300, 12, 15);
		}

        delay(50);
        page = 1 - page;
        n++;
    }
    
    //Stop the music when the program ends
    PlaySound(NULL, NULL, 0);
    
    getch();
    closegraph();
    return 0;
}
