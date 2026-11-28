#ifndef RAS_H
#define RAS_H

#include <cglm/cglm.h>
#include <stdbool.h>

typedef struct {
    mat4 localToWorld; // local -> world transform, rotation, scale, translation

    vec3* vertices; // local space positions
    size_t numVerts; // count

    int (*indices)[3]; // triangle index triples
    size_t numTris; // count of triangles

    uint32_t* triColours; // colour for each triangle
} Mesh;

bool mesh_init(size_t numVerts, size_t numTris, Mesh* mesh);

void mesh_destroy(Mesh* mesh);

// checks if a point p is in triangle t
uint8_t pointInTriangle(vec2 p, vec2 t0, vec2 t1, vec2 t2, float* w0, float* w1, float* w2);
// draws triangle to buffer
void drawTri(vec3 p0, vec3 p1, vec2 p3, uint32_t colour, uint32_t* buffer, float* zBuffer);
// loops through points to draw convex polygon with triangles
void drawConvexPolygon(vec2* points, uint32_t* colours, int numPoints, uint32_t* buffer, float* zBuffer);
// generates random opaque colour
uint32_t randomColour(void);
#endif // RAS_H