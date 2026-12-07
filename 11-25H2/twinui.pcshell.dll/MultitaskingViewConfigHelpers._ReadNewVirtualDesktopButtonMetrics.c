/*
 * XREFs of ?_ReadNewVirtualDesktopButtonMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUVirtualDesktopNewButtonMetrics@@@Z
 * Callers:
 *     ?_ReadVirtualDesktopMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUVirtualDesktopMetrics@@@Z
 * Callees:
 *     ??$_ReadOptionalRegistryValue@J@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAJ@Z
 *     ??$_ReadOptionalRegistryValue@M@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAM@Z
 *     ?_ReadOptionalRegistryValue@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAU_MARGINS@@@Z
 */

void __fastcall MultitaskingViewConfigHelpers::_ReadNewVirtualDesktopButtonMetrics(
        MultitaskingViewConfigHelpers *this,
        HKEY a2,
        struct VirtualDesktopNewButtonMetrics *a3,
        unsigned int *a4)
{
  unsigned int *v6; // r9
  unsigned int *v7; // r9
  unsigned int *v8; // r9
  unsigned int *v9; // r9
  unsigned int *v10; // r9
  unsigned int *v11; // r9
  struct _MARGINS *v12; // r9

  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(this, L"New_button_glyph_size", (LSTATUS *)a2, a4);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(
    this,
    L"New_button_glyph_bottom_margin",
    (LSTATUS *)a2 + 1,
    v6);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<float>(
    this,
    L"New_button_plate_rest_opacity",
    (float *)a2 + 2,
    v7);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<float>(
    this,
    L"New_button_plate_hottrack_opacity",
    (float *)a2 + 4,
    v8);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<float>(
    this,
    L"New_button_plate_pressdown_opacity",
    (float *)a2 + 6,
    v9);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(
    this,
    L"New_button_text_spacing",
    (LSTATUS *)a2 + 8,
    v10);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(
    this,
    L"New_button_outline_thickness",
    (LSTATUS *)a2 + 9,
    v11);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(this, (__int64)&stru_18082E5D0, (LSTATUS *)a2 + 10, v12);
}
