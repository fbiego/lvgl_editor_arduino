/**
 * @file main_gen.c
 * @description Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/
#include "main_gen.h"
#include "../ui.h"

/*********************
 *      DEFINES
 *********************/



/**********************
 *      TYPEDEFS
 **********************/

/***********************
 *  STATIC VARIABLES
 **********************/

/***********************
 *  STATIC PROTOTYPES
 **********************/



/**********************
 *   GLOBAL FUNCTIONS
 **********************/

lv_obj_t * main_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_cont;
    static lv_style_t style_dark;
    static lv_style_t style_btn;
    static lv_style_t style_pressed;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&style_cont);
        lv_style_set_text_font(&style_cont, inter_64);
        lv_style_set_text_color(&style_cont, lv_color_hex(0x000000));

        lv_style_init(&style_dark);
        lv_style_set_bg_color(&style_dark, lv_color_hex(0x000000));
        lv_style_set_text_color(&style_dark, lv_color_hex(0xffffff));

        lv_style_init(&style_btn);
        lv_style_set_width(&style_btn, LV_SIZE_CONTENT);
        lv_style_set_height(&style_btn, LV_SIZE_CONTENT);
        lv_style_set_text_font(&style_btn, inter_16);

        lv_style_init(&style_pressed);
        lv_style_set_bg_color(&style_pressed, lv_color_hex(0xffffff));
        lv_style_set_bg_opa(&style_pressed, 127);

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
    lv_obj_add_style(lv_obj_0, &style_cont, 0);

    lv_obj_t * lv_label_0 = lv_label_create(lv_obj_0);
    lv_label_bind_text(lv_label_0, &subject_hour, NULL);lv_obj_set_align(lv_label_0, LV_ALIGN_CENTER);
    lv_obj_set_x(lv_label_0, -116);
    lv_obj_set_y(lv_label_0, -25);


    lv_obj_t * lv_label_1 = lv_label_create(lv_obj_0);
    lv_label_bind_text(lv_label_1, &subject_minute, NULL);lv_obj_set_align(lv_label_1, LV_ALIGN_CENTER);
    lv_obj_set_x(lv_label_1, -34);
    lv_obj_set_y(lv_label_1, -24);


    lv_obj_t * lv_image_0 = lv_image_create(lv_obj_0);
    lv_image_set_src(lv_image_0, schedule);
    lv_obj_set_x(lv_image_0, 134);
    lv_obj_set_y(lv_image_0, 21);



    LV_TRACE_OBJ_CREATE("finished");

    lv_obj_set_name(lv_obj_0, "main");

    return lv_obj_0;
}



/**********************
 *   STATIC FUNCTIONS
 **********************/

