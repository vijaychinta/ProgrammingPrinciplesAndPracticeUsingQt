#include "PPP/Window.h"
#include "PPP/Simple_window.h"
#include "PPP/Graph.h"

using namespace Graph_lib;

void draw_lines() {

    Application app;
    constexpr Point x{100, 100};

    Simple_window win{x, 600, 400, "two lines"};

    Line horizonal{x, Point{200, 100}};
    Line vertical {Point{150, 50}, Point{150, 150}};

    win.attach(horizonal);
    win.attach(vertical);

    win.wait_for_button();
}

void draw_lines_using_lines_object() {
    Application app;
    constexpr Point x{100, 100};

    Simple_window win{x, 600, 400, "two lines"};
    int x_size = win.x_max();
    int y_size = win.y_max();
    int x_grid = 80;
    int y_grid = 40;

    Lines grid;
    for (int x = x_grid; x < x_size; x += x_grid) {
        grid.add(Point{x,0}, Point{x, y_size});
    }
    for (int y = y_grid; y < y_size; y += y_grid) {
        grid.add(Point{0, y}, Point{x_size, y});
    }
    grid.set_color(Color::red);
    // grid.set_style(Line_style::dashdot);
    grid.set_style(Line_style{Line_style::dashdotdot, 2});
    cout << "Number of points = " << grid.number_of_points() << "\n";
    win.attach(grid);

    win.wait_for_button();
}

void draw_marked_polyline() {
    Application app;

    constexpr Point x{100, 100};
    Simple_window win{x, 600, 400, "Marked polyline"};
    Marked_polyline mpl{"1234", {{100, 100}, {150, 200}, {250, 250}, {300, 200}}};

    win.attach(mpl);

    win.wait_for_button();
}

void draw_rectangles() {
    Application app;

    constexpr Point x {100, 100};
    Simple_window win{x, 600, 400, "Rectanges"};

    Rectangle rect00 { Point{150, 100}, 200, 100};
    Rectangle rect01 {Point{50, 50}, Point{250, 150}};
    rect00.set_fill_color(Color::yellow);
    rect01.set_fill_color(Color::blue);
    win.attach(rect00);
    win.attach(rect01);

    win.wait_for_button();
}

void draw_color_patches() {
    Application app;

    constexpr Point x {100, 100};
    Simple_window win{x, 600, 400, "Color patches"};

    Vector_ref<Rectangle> vr;

    const int max = 32; // number of columns
    const int side = 18; // size of color rectangle
    const int left = 10; // left edge
    const int top = 100; // top edge
    int color_index = 0;

    for (int i = 0; i < max; ++i) {
        for (int j = 0; j < 8; ++j) {
            vr.push_back(make_unique<Rectangle>(Point{i*side+left, j*side+top}, side, side));
            vr[vr.size()-1].set_fill_color(color_index);
            ++color_index;
            win.attach(vr[vr.size()-1]);
        }
    }
    win.wait_for_button();
}

void original_code() {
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

int main(int /*argc*/, char* /*argv*/[])
{
    // original_code();
    // draw_lines();
    // draw_lines_using_lines_object();
    // draw_marked_polyline();
    // draw_rectangles();
    draw_color_patches();
}
