#include "PPP/Window.h"
#include "PPP/Simple_window.h"
#include "PPP/Graph.h"

using namespace Graph_lib;
int main(int /*argc*/, char* /*argv*/[])
{
    Application app;
    // Window window({200, 200}, 600, 400, "Main window");
    Simple_window window({200, 200}, 600, 400, "Main window");
    Text text({150, 20}, "Well hello there!");
    window.attach(text);

    // Adding a triangle using polygon
    Polygon poly;
    poly.add(Point{300, 200});
    poly.add(Point{350, 100});
    poly.add(Point{400, 200});
    poly.set_color(Color::red);

    window.attach(poly);

    Closed_polyline poly_rect;
    poly_rect.add(Point{100,50});
    poly_rect.add(Point{200, 50});
    poly_rect.add(Point{200, 100});
    poly_rect.add(Point{100, 100});
    window.attach(poly_rect);

    window.wait_for_button();

    // app.gui_main();
}
