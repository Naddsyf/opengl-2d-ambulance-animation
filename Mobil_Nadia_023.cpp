#include <GL/glut.h>
#include <GL/gl.h>
#include <cmath>

#define PI 3.1415926535898

float carX = -1.5f;  
float carY = -0.5f;  
float wheelAngle = 0.0f;

void drawCircle(float x, float y, float radius) {
    glPushMatrix();
    glTranslatef(x, y, 0.0f);
    glBegin(GL_POLYGON);
    for (int i = 0; i < 100; i++) {
        float angle = 2 * PI * i / 100;
        glVertex2f(radius * cos(angle), radius * sin(angle));
    }
    glEnd();
    glPopMatrix();
}

void drawRoad() {
    // Jalan
    glColor3f(0.3f, 0.3f, 0.3f);
    glBegin(GL_POLYGON);
    glVertex2f(-50.0f / 50.0f, -25.0f / 50.0f);
    glVertex2f(50.0f / 50.0f, -25.0f / 50.0f);
    glVertex2f(50.0f / 50.0f, -50.0f / 50.0f);
    glVertex2f(-50.0f / 50.0f, -50.0f / 50.0f);
    glEnd();
    
    // Marka jalan (garis putus-putus)
    glColor3f(1.0f, 1.0f, 1.0f);
    for (float i = -50.0f / 50.0f; i < 50.0f / 50.0f; i += 10.0f / 50.0f) {
        glBegin(GL_POLYGON);
        glVertex2f(i, -35.0f / 50.0f);
        glVertex2f(i + 5.0f / 50.0f, -35.0f / 50.0f);
        glVertex2f(i + 5.0f / 50.0f, -32.5f / 50.0f);
        glVertex2f(i, -32.5f / 50.0f);
        glEnd();
    }
}

void drawSun() {
    // Matahari
    glColor3f(1.0f, 1.0f, 0.0f);
    drawCircle(40.0f / 50.0f, 40.0f / 50.0f, 5.0f / 50.0f); 

	// Sinar matahari
	glColor3f(1.0f, 1.0f, 0.0f);
	for (int i = 0; i < 360; i += 45) {
    	glPushMatrix();
    	glTranslatef(40.0f / 50.0f, 40.0f / 50.0f, 0.0f); 
    	glRotatef(i, 0.0f, 0.0f, 1.0f); 
    	glBegin(GL_POLYGON);
    	glVertex2f(0.0f / 50.0f, 5.0f / 50.0f);
    	glVertex2f(-1.0f / 50.0f, 7.5f / 50.0f);
    	glVertex2f(1.0f / 50.0f, 7.5f / 50.0f);
    	glEnd();
    	glPopMatrix();
	}
}


void drawGedung() {
    // Gedung 1, paling kiri
    glColor3f(0.0f, 0.2f, 0.1f);
    glBegin(GL_POLYGON);
    glVertex2f(-45.0f / 50.0f, -25.0f / 50.0f);
    glVertex2f(-35.0f / 50.0f, -25.0f / 50.0f);
    glVertex2f(-35.0f / 50.0f,  10.0f / 50.0f);
    glVertex2f(-45.0f / 50.0f,  10.0f / 50.0f);
    glEnd();

    // Jendela gedung 1
    glColor3f(0.8f, 0.8f, 0.8f);
    for (float y = -20.0f / 50.0f; y < 10.0f / 50.0f; y += 5.0f / 50.0f) {
        glBegin(GL_POLYGON);
        glVertex2f(-42.5f / 50.0f, y);
        glVertex2f(-37.5f / 50.0f, y);
        glVertex2f(-37.5f / 50.0f, y + 2.5f / 50.0f);
        glVertex2f(-42.5f / 50.0f, y + 2.5f / 50.0f);
        glEnd();
    }

    // Gedung 2, tengah
    glColor3f(0.1f, 0.1f, 0.4f);
    glBegin(GL_POLYGON);
    glVertex2f(-30.0f / 50.0f, -25.0f / 50.0f);
    glVertex2f(-20.0f / 50.0f, -25.0f / 50.0f);
    glVertex2f(-20.0f / 50.0f,  15.0f / 50.0f);
    glVertex2f(-30.0f / 50.0f,  15.0f / 50.0f);
    glEnd();

    // Jendela gedung 2
    glColor3f(0.6f, 0.6f, 0.9f);
    for (float y = -20.0f / 50.0f; y < 15.0f / 50.0f; y += 5.0f / 50.0f) {
        glBegin(GL_POLYGON);
        glVertex2f(-27.5f / 50.0f, y);
        glVertex2f(-22.5f / 50.0f, y);
        glVertex2f(-22.5f / 50.0f, y + 2.5f / 50.0f);
        glVertex2f(-27.5f / 50.0f, y + 2.5f / 50.0f);
        glEnd();
    }

    // Gedung 3, paling kanan
    glColor3f(0.4f, 0.2f, 0.1f);
    glBegin(GL_POLYGON);
    glVertex2f(20.0f / 50.0f, -25.0f / 50.0f);
    glVertex2f(30.0f / 50.0f, -25.0f / 50.0f);
    glVertex2f(30.0f / 50.0f,  20.0f / 50.0f);
    glVertex2f(20.0f / 50.0f,  20.0f / 50.0f);
    glEnd();

    // Jendela gedung 3
    glColor3f(0.8f, 0.6f, 0.4f);
    for (float y = -20.0f / 50.0f; y < 20.0f / 50.0f; y += 5.0f / 50.0f) {
        glBegin(GL_POLYGON);
        glVertex2f(22.5f / 50.0f, y);
        glVertex2f(27.5f / 50.0f, y);
        glVertex2f(27.5f / 50.0f, y + 2.5f / 50.0f);
        glVertex2f(22.5f / 50.0f, y + 2.5f / 50.0f);
        glEnd();
    }
}

void drawcar() {
    glClear(GL_COLOR_BUFFER_BIT);
    glLoadIdentity();
    
    drawRoad();
    drawSun(); 
    drawGedung();

    glPushMatrix();
    glTranslatef(carX, carY, 0.0f);
    
    // Badan mobil
    glPushMatrix();
    glColor3f(0.99f, 0.99f, 0.99f);
  	glBegin(GL_POLYGON);
    glVertex2f(-10.0f / 50.0f,  14.0f / 50.0f);   
    glVertex2f( 9.0f / 50.0f,  14.0f / 50.0f);   
    glVertex2f( 18.0f / 50.0f,   5.0f / 50.0f);   
    glVertex2f( 20.0f / 50.0f,   6.0f / 50.0f);   
    glVertex2f( 25.0f / 50.0f,   1.0f / 50.0f);   
    glVertex2f( 25.0f / 50.0f,  -5.0f / 50.0f);   
    glVertex2f(-13.0f / 50.0f,  -5.0f / 50.0f);   
    glVertex2f(-13.0f / 50.0f,   5.0f / 50.0f);   
    glEnd();
    
    //Garis merah2nya
    glColor3f(1.0f, 0.0f, 0.0f);
    glBegin(GL_POLYGON);
    glVertex2f( 25.0f / 50.0f,   1.0f / 50.0f);   
    glVertex2f( 25.0f / 50.0f,  -3.0f / 50.0f);   
    glVertex2f(-13.0f / 50.0f,  -3.0f / 50.0f);   
    glVertex2f(-13.0f / 50.0f,   1.0f / 50.0f);   
    glEnd();
    glPopMatrix();
    
    // Palang Merah
    glPushMatrix();
	glColor3f(1.0f, 0.0f, 0.0f);
	glBegin(GL_POLYGON);
	glVertex2f(-3.0f / 50.0f, 3.5f / 50.0f);
	glVertex2f(-3.0f / 50.0f, 4.5f / 50.0f);
	glVertex2f(-2.0f / 50.0f, 4.5f / 50.0f);
	glVertex2f(-2.0f / 50.0f, 3.5f / 50.0f);
	glVertex2f(-1.0f / 50.0f, 3.5f / 50.0f);
	glVertex2f(-1.0f / 50.0f, 2.5f / 50.0f);
	glVertex2f(-2.0f / 50.0f, 2.5f / 50.0f);
	glVertex2f(-2.0f / 50.0f, 1.5f / 50.0f);
	glVertex2f(-3.0f / 50.0f, 1.5f / 50.0f);
	glVertex2f(-3.0f / 50.0f, 2.5f / 50.0f);
	glVertex2f(-4.0f / 50.0f, 2.5f / 50.0f);
	glVertex2f(-4.0f / 50.0f, 3.5f / 50.0f);
	glEnd();
	glPopMatrix();

    // Sirine
    glPushMatrix();
    glColor3f(1.0f, 0.2f, 0.2f);  
    glBegin(GL_POLYGON);
    glVertex2f(3.0f / 50.0f,  16.0f / 50.0f);   
    glVertex2f( 7.0f / 50.0f,  16.0f / 50.0f);   
    glVertex2f( 7.0f / 50.0f,   14.0f / 50.0f);   
    glVertex2f( 3.0f / 50.0f,   14.0f / 50.0f);   
    glEnd();
    glPopMatrix();
    
    // Jendela
    glPushMatrix();
    glColor3f(0.7f, 0.7f, 0.7f);
    	//Kiri
    glBegin(GL_POLYGON);
    glVertex2f(-11.0f / 50.0f,  5.0f / 50.0f);   
    glVertex2f( -5.0f / 50.0f,  5.0f / 50.0f);  
    glVertex2f( -5.0f / 50.0f,   12.0f / 50.0f);  
    glVertex2f( -9.0f / 50.0f,   12.0f / 50.0f);  
    glEnd();
    
    	// Tengah
    glBegin(GL_POLYGON);
    glVertex2f(-4.0f / 50.0f,  5.0f / 50.0f);   
    glVertex2f( 4.0f / 50.0f,   5.0f / 50.0f);   
    glVertex2f( 4.0f / 50.0f,   12.0f / 50.0f);   
    glVertex2f( -4.0f / 50.0f,  12.0f / 50.0f);   
    glEnd();
    
    	// Kanan
    glBegin(GL_POLYGON);
    glVertex2f( 15.0f / 50.0f,  5.0f / 50.0f);   
    glVertex2f( 5.0f / 50.0f,  5.0f / 50.0f);   
    glVertex2f( 5.0f / 50.0f,   12.0f / 50.0f);   
    glVertex2f( 9.0f / 50.0f,   12.0f / 50.0f);   
    glEnd();
    glPopMatrix();
    
    // Lampu Belakang
    glPushMatrix();
   	glColor3f(1.0f, 0.8f, 0.0f);
    glBegin(GL_POLYGON);
    glVertex2f(-13.0f / 50.0f,  4.0f / 50.0f);   
    glVertex2f(-11.0f / 50.0f,  4.0f / 50.0f);   
    glVertex2f(-11.0f / 50.0f,   -3.0f / 50.0f);   
    glVertex2f(-13.0f / 50.0f,   -3.0f / 50.0f);   
    glEnd();
    glPopMatrix();
    
    // Lampu Depan
    glPushMatrix();
   	glColor3f(1.0f, 0.8f, 0.0f);
    glBegin(GL_POLYGON);
    glVertex2f(25.0f / 50.0f,  1.0f / 50.0f);   
    glVertex2f(26.5f / 50.0f,  1.0f / 50.0f);   
    glVertex2f(26.5f / 50.0f,   -3.0f / 50.0f);   
    glVertex2f(25.0f / 50.0f,   -3.0f / 50.0f);   
    glEnd();
    glPopMatrix();
    
    // Pintu
    glPushMatrix();
    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_POLYGON);
    glVertex2f(5.0f / 50.0f,  3.0f / 50.0f);   
    glVertex2f(7.0f / 50.0f,  3.0f / 50.0f);   
    glVertex2f(7.0f / 50.0f,  2.0f / 50.0f);   
    glVertex2f(5.0f / 50.0f,  2.0f / 50.0f);   
    glEnd();
    glPopMatrix();
    
    // Roda depan
	glPushMatrix();
	glTranslatef(-6.0f / 50.0f, -6.0f / 50.0f, 0.0f);
	glRotatef(wheelAngle, 0.0f, 0.0f, 1.0f);
	glColor3f(0.0f, 0.0f, 0.0f);
	drawCircle(0.0f, 0.0f, 5.0f / 50.0f);
	glColor3f(0.99f, 0.99f, 0.99f);
	drawCircle(0.0f, 0.0f, 2.5f / 50.0f);
	glPopMatrix();

	// Roda belakang
	glPushMatrix();
	glTranslatef(15.0f / 50.0f, -6.0f / 50.0f, 0.0f);
	glRotatef(wheelAngle, 0.0f, 0.0f, 1.0f);
	glColor3f(0.0f, 0.0f, 0.0f);
	drawCircle(0.0f, 0.0f, 5.0f / 50.0f);
	glColor3f(0.99f, 0.99f, 0.99f);
	drawCircle(0.0f, 0.0f, 2.5f / 50.0f);
	glPopMatrix();

    
    glPopMatrix();
    
    glutSwapBuffers();
}

void gerak(int value) {
    carX += 0.01f;
    if (carX > 1.0f) carX = -1.0f;
    
    wheelAngle -= 10.0f;
    if (wheelAngle < -360.0f) wheelAngle += 360.0f;
    
    glutPostRedisplay();
    glutTimerFunc(17, gerak, 0);
} 

int main(int argc, char* argv[]) {
    glutInit(&argc, argv);
    glutInitWindowSize(640, 480);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGBA);
    glutCreateWindow("Translasi dan Rotasi dalam Mobil");
    glutDisplayFunc(drawcar);
    glutTimerFunc(17,gerak, 0);
    glClearColor(0.5f, 0.8f, 1.0f, 1.0f);  
    glutMainLoop();
    return 0;
}
