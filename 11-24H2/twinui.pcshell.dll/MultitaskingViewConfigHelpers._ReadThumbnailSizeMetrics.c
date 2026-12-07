/*
 * XREFs of ?_ReadThumbnailSizeMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUThumbnailSizeMetrics@@@Z
 * Callers:
 *     ?_ReadGridMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUGridMetrics@@@Z
 * Callees:
 *     ??$_ReadOptionalRegistryValue@J@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAJ@Z
 *     ??$_ReadOptionalRegistryValue@N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAN@Z
 *     ?_ReadGlyphButtonMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGAEAUGlyphButtonMetrics@@@Z
 *     ?_ReadOptionalRegistryValue@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAU_MARGINS@@@Z
 */

void __fastcall MultitaskingViewConfigHelpers::_ReadThumbnailSizeMetrics(
        MultitaskingViewConfigHelpers *this,
        HKEY a2,
        struct ThumbnailSizeMetrics *a3,
        unsigned int *a4)
{
  unsigned int *v6; // r9
  unsigned int *v7; // r9
  unsigned int *v8; // r9
  unsigned int *v9; // r9
  unsigned int *v10; // r9
  unsigned int *v11; // r9
  unsigned int *v12; // r9
  unsigned int *v13; // r9
  unsigned int *v14; // r9
  struct _MARGINS *v15; // r9
  struct _MARGINS *v16; // r9
  struct _MARGINS *v17; // r9
  unsigned int *v18; // r9
  struct GlyphButtonMetrics *v19; // r9

  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(this, L"Thumbnail_min_width", (LSTATUS *)a2, a4);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(
    this,
    L"Thumbnail_min_height_percent",
    (double *)a2 + 1,
    v6);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(
    this,
    L"Thumbnail_max_height_percent",
    (double *)a2 + 3,
    v7);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(
    this,
    L"Thumbnail_min_height_pixels",
    (LSTATUS *)a2 + 4,
    v8);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(
    this,
    L"Thumbnail_max_height_pixels",
    (LSTATUS *)a2 + 8,
    v9);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(
    this,
    L"Thumbnail_max_aspectratio",
    (double *)a2 + 5,
    v10);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(this, L"Thumbnail_icon_size", (LSTATUS *)a2 + 12, v11);
  a2[13] = a2[12];
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(
    this,
    L"Thumbnail_win8_icon_size",
    (LSTATUS *)a2 + 14,
    v12);
  a2[15] = a2[14];
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(
    this,
    L"Thumbnail_inner_border_width",
    (LSTATUS *)a2 + 28,
    v13);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(
    this,
    L"Thumbnail_outer_border_width",
    (LSTATUS *)a2 + 29,
    v14);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(this, (__int64)&stru_18081B778, (LSTATUS *)a2 + 16, v15);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(this, (__int64)&stru_18081B758, (LSTATUS *)a2 + 24, v16);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(this, (__int64)&stru_18081B738, (LSTATUS *)a2 + 20, v17);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(
    this,
    L"Thumbnail_mousedown_shrinkpercent",
    (double *)a2 + 15,
    v18);
  MultitaskingViewConfigHelpers::_ReadGlyphButtonMetrics(this, (__int64)&stru_18081B6B8, (LSTATUS *)a2 + 38, v19);
}
