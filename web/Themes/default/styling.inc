<?php
declare(strict_types=1);
namespace MRBS;

// DEFAULT THEME

// ***** COLOURS ************************
// Colours used in MRBS.    All the colours are defined here as PHP variables

$body_background_color          = "#eef4fb";    // background colour for the main body
$standard_font_color            = "#10233d";    // default font color
$header_font_color              = "#f8fbff";    // font color for text in headers
$highlight_font_color           = "#d9485f";    // used for highlighting text (eg links, errors)
$color_key_font_color           = $standard_font_color;    // used in the colour key table

$banner_back_color              = "#1d4ed8";    // background colour for banner
$banner_border_color            = "#d7e3f1";    // border colour for banner
$banner_font_color              = $header_font_color;       // font colour for banner
$banner_nav_hover_color         = "#0f172a";    // background colour when header links are hovered over

$minical_view_color             = "#0f766e";    // used for highlighting the dates in the current view
$minical_today_color            = "#dbeafe";    // used for highlighting today

$header_back_color              = $banner_back_color;  // background colour for headers
$flatpickr_highlight_color      = $banner_back_color;  // used for highlighting the date

$admin_table_header_back_color  = $header_back_color;     // background colour for header and also border colour for table cells
$admin_table_header_sep_color   = $body_background_color; // vertical separator colour in header
$admin_table_header_font_color  = $header_font_color;     // font colour for header
$admin_table_border_color       = "#d7e3f1";

$main_table_border_color        = "#d7e3f1";    // border colour for day/week/month tables - outside
$main_table_header_border_color = "#d7e3f1";    // border colour for day/week/month tables - header
$main_table_body_h_border_color = "#f8fbff";    // border colour for day/week/month tables - body, horizontal
$main_table_body_v_border_color = "#e2e8f0";    // border colour for day/week/month tables - body, vertical
$main_table_month_color         = "#ffffff";    // background colour for days in the month view
$main_table_month_weekend_color = "#f4f8fc";    // background colour for weekends in the month view
$main_table_month_holiday_color = "#e8f0f8";    // background colour for holidays in the month view
$main_table_month_weekend_holiday_color = "#dde8f5";    // background colour for weekend holidays in the month view
$main_table_month_invalid_color = "#d6dee8";    // background colour for invalid days in the month view
$main_table_slot_invalid_color  = "#d6dee8";    // background colour for invalid slots in the day and week views
$main_table_slot_private_type_color = "#d6dee8";          // background colour when the type has to kept private
$main_table_labels_back_color   = $header_back_color;     // background colour for the row labels column
$timeline_color                 = "#0f766e";

// border colours for the main table when it is printed.     These are used by mrbs-print.css.php
$main_table_border_color_print        = "#dddddd";    // border colour for the main table (print view)
$main_table_header_border_color_print = "#dddddd";    // border colour for day/week/month tables - header (print view)
$main_table_body_h_border_color_print = "#dddddd";    // border colour for day/week/month tables - body, horizontal (print view)
$main_table_body_v_border_color_print = "#dddddd";    // border colour for day/week/month tables - body, vertical (print view)

// font colours for the main table when it is printed
$header_font_color_print        = "#10233d";
$anchor_link_color_header_print = "#10233d";

$report_table_border_color      = $standard_font_color;
$report_h2_border_color         = $banner_back_color;     // border colour for <h2> in report.php
$report_h3_border_color         = "#7a95b4";              // border colour for <h2> in report.php

$search_table_border_color      = $standard_font_color;

$site_faq_entry_border_color    = "#d7e3f1";              // used to separate individual FAQ's in help.php

$anchor_link_color              = "#1747bf";        // link color
$anchor_visited_color           = $anchor_link_color;          // link color (visited)
$anchor_hover_color             = "#0f172a";          // link color (hover)

$anchor_link_color_banner       = $header_font_color;          // link color
$anchor_visited_color_banner    = $anchor_link_color_banner;   // link color (visited)
$anchor_hover_color_banner      = $anchor_link_color_banner;   // link color (hover)

$anchor_link_color_header       = $standard_font_color;          // link color
$anchor_visited_color_header    = $anchor_link_color_header;   // link color (visited)
$anchor_hover_color_header      = $anchor_link_color_header;   // link color (hover)

$column_hidden_color            = $main_table_month_invalid_color;    // hidden days in the week and month views
$calendar_hidden_color          = "#dbe6f1";                          // hidden days in the mini-cals
$row_highlight_color            = $banner_back_color;  // used for highlighting a row
$row_even_color                 = "#ffffff"; // even rows in the day and week views
$row_odd_color                  = "#f6f9fc"; // odd rows in the day and week views
$row_even_color_weekend         = "#f4f8fc"; // even rows in the day and week views for weekends
$row_odd_color_weekend          = "#edf3f9"; // odd rows in the day and week views for weekends
$row_even_color_holiday         = "#e8f0f8"; // even rows in the day and week views for holidays
$row_odd_color_holiday          = "#deebf7"; // odd rows in the day and week views for holidays
$row_even_color_weekend_holiday = "#dde8f5"; // even rows in the day and week views for weekend holidays
$row_odd_color_weekend_holiday  = "#d2e2f1"; // odd rows in the day and week views for weekend holidays

$zebra_even_color = "#ffffff";  // Colour for even rows in other tables (eg Search, Report and Users)
$zebra_odd_color  = '#f6f9fc';  // Colour for odd rows in other tables (eg Search, Report and Users)

$help_highlight_color           = "#e0ecff";        // highlighting text on the help page

// Additional theme surfaces used by the generated CSS
$surface_color                  = "#ffffff";
$surface_alt_color              = "#f8fbff";
$surface_dim_color              = "#edf3f9";
$surface_overlay_color          = "rgba(255, 255, 255, 0.86)";
$surface_shadow_color           = "rgba(15, 23, 42, 0.12)";
$surface_shadow_color_strong    = "rgba(15, 23, 42, 0.18)";
$surface_border_color           = "#d7e3f1";
$accent_soft_color              = "#dbeafe";
$accent_soft_strong_color       = "#bfdbfe";
$banner_gradient_start_color    = "#0f172a";
$banner_gradient_end_color      = "#1d4ed8";
$hero_glow_color                = "rgba(37, 99, 235, 0.18)";
$hero_glow_secondary_color      = "rgba(15, 118, 110, 0.14)";
$focus_ring_color               = "rgba(37, 99, 235, 0.24)";

// Button colours
$button_color_stops = array('#ffffff', '#dbeafe');  // linear gradient colour stops
$button_inset_color = '#1747bf';

// These are the colours used for distinguishing between the different types of bookings in the main
// displays in the day, week and month views
$color_types = array(
    'A' => "#bfdbfe",
    'B' => "#a7f3d0",
    'C' => "#fde68a",
    'D' => "#fbcfe8",
    'E' => "#c4b5fd",
    'F' => "#fdba74",
    'G' => "#86efac",
    'H' => "#93c5fd",
    'I' => "#f9a8d4",
    'J' => "#ddd6fe");

// colours used for pending.php and bookings awaiting approval
$outstanding_color         = "#fef08a";     // font colour for the outstanding reservations message in the header
$pending_header_back_color = $header_back_color; // background colour for series headers
$series_entry_back_color   = "#fef9c3";     // background colour for entries in a series
$pending_control_color     = "#fef08a";     // background colour for the series +/- controls in pending.php
$attention_color           = "#ea580c";  // background colour for the number of bookings awaiting approval

// ***** DIMENSIONS *******************
$banner_border_width          = '0';  // (px)  border width for the outside of the banner
$banner_border_cell_width     = '1';  // (px)  border width for the cells of the banner
$main_table_border_width      = '0';  // (px)  border width for the outside of the main day/week/month tables
$main_table_cell_border_width = '1';  // (px)  vertical border width for the cells of the main day/week/month tables
$main_cell_height             = '1.5em';  // height of the cells in the main day/week tables


// ***** FONTS ************************
$standard_font_family  = "'Aptos', 'Segoe UI Variable', 'Trebuchet MS', 'Segoe UI', sans-serif";
