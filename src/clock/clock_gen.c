/**
 * @file clock_gen.c
 */

/*********************
 *      INCLUDES
 *********************/
#include "clock_gen.h"

#if LV_USE_XML
#endif /* LV_USE_XML */

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 *  STATIC PROTOTYPES
 **********************/

/**********************
 *  STATIC VARIABLES
 **********************/

/*----------------
 * Translations
 *----------------*/

/**********************
 *  GLOBAL VARIABLES
 **********************/

/*--------------------
 *  Permanent screens
 *-------------------*/

/*----------------
 * Global styles
 *----------------*/

/*----------------
 * Fonts
 *----------------*/
lv_font_t * inter_16;
extern lv_font_t inter_16_data;
lv_font_t * inter_32;
extern lv_font_t inter_32_data;
lv_font_t * inter_64;
extern lv_font_t inter_64_data;

/*----------------
 * Images
 *----------------*/
const void * schedule;
extern const void * schedule_data;

/*----------------
 * Subjects
 *----------------*/
lv_subject_t subject_hour;
lv_subject_t subject_minute;
lv_subject_t subject_dark;

/**********************
 *      MACROS
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

void clock_init_gen(const char * asset_path)
{
    char buf[256];

    /*----------------
     * Global styles
     *----------------*/

    /*----------------
     * Fonts
     *----------------*/
    /* get font 'inter_16' from a C array */
    inter_16 = &inter_16_data;
    /* get font 'inter_32' from a C array */
    inter_32 = &inter_32_data;
    /* get font 'inter_64' from a C array */
    inter_64 = &inter_64_data;

    /*----------------
     * Images
     *----------------*/
    schedule = &schedule_data;


    /*----------------
     * Subjects
     *----------------*/
    lv_subject_init_int(&subject_hour, 12);
    lv_subject_init_int(&subject_minute, 45);
    lv_subject_init_int(&subject_dark, 0);

    /*----------------
     * Translations
     *----------------*/


#if LV_USE_XML
    /*Register widgets*/

    /* Register fonts */
    lv_xml_register_font(NULL, "inter_16", inter_16);
    lv_xml_register_font(NULL, "inter_32", inter_32);
    lv_xml_register_font(NULL, "inter_64", inter_64);

    /* Register subjects */
    lv_xml_register_subject(NULL, "subject_hour", &subject_hour);
    lv_xml_register_subject(NULL, "subject_minute", &subject_minute);
    lv_xml_register_subject(NULL, "subject_dark", &subject_dark);

    /* Register callbacks */
#endif

    /* Register all the global assets so that they won't be created again when globals.xml is parsed.
     * While running in the editor skip this step to update the preview when the XML changes */
#if LV_USE_XML && !defined(LV_EDITOR_PREVIEW)

    /* Register images */
    lv_xml_register_image(NULL, "schedule", schedule);
#endif

#if LV_USE_XML == 0
    /*--------------------
     *  Permanent screens
     *-------------------*/

    /* If XML is enabled it's assumed that the permanent screens are created
     *manaully from XML using lv_xml_create() */

#endif
}

/* callbacks */

/**********************
 *   STATIC FUNCTIONS
 **********************/