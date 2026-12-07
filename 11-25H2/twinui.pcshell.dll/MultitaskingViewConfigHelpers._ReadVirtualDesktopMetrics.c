/*
 * XREFs of ?_ReadVirtualDesktopMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUVirtualDesktopMetrics@@@Z
 * Callers:
 *     ?GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z
 * Callees:
 *     ??$_ReadOptionalRegistryValue@J@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAJ@Z
 *     ??$_ReadOptionalRegistryValue@M@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAM@Z
 *     ??$_ReadOptionalRegistryValue@N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAN@Z
 *     ?_ReadGlyphButtonMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGAEAUGlyphButtonMetrics@@@Z
 *     ?_ReadNewVirtualDesktopButtonMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUVirtualDesktopNewButtonMetrics@@@Z
 *     ?_ReadOptionalRegistryValue@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAU_MARGINS@@@Z
 */

void __fastcall MultitaskingViewConfigHelpers::_ReadVirtualDesktopMetrics(
        MultitaskingViewConfigHelpers *this,
        float *a2,
        struct VirtualDesktopMetrics *a3,
        unsigned int *a4)
{
  unsigned int *v6; // r9
  struct _MARGINS *v7; // r9
  unsigned int *v8; // r9
  unsigned int *v9; // r9
  struct _MARGINS *v10; // r9
  unsigned int *v11; // r9
  unsigned int *v12; // r9
  unsigned int *v13; // r9
  struct VirtualDesktopNewButtonMetrics *v14; // r8
  unsigned int *v15; // r9
  struct GlyphButtonMetrics *v16; // r9

  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<float>(
    this,
    L"Desktop_background_singledesktop_opacity",
    a2,
    a4);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<float>(
    this,
    L"Desktop_background_multidesktop_opacity",
    a2 + 2,
    v6);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(this, (__int64)&stru_18082E920, (LSTATUS *)a2 + 4, v7);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(
    this,
    L"Desktop_thumbnail_height",
    (LSTATUS *)a2 + 8,
    v8);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(this, L"Desktop_item_spacing", (LSTATUS *)a2 + 9, v9);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(this, (__int64)&stru_18082E890, (LSTATUS *)a2 + 10, v10);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(this, L"Desktop_click_scale", (double *)a2 + 7, v11);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<float>(
    this,
    L"Desktop_inactive_overlay_opacity",
    a2 + 16,
    v12);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<float>(this, L"Desktop_text_inactive_opacity", a2 + 22, v13);
  MultitaskingViewConfigHelpers::_ReadNewVirtualDesktopButtonMetrics(this, (HKEY)a2 + 78, v14, v15);
  MultitaskingViewConfigHelpers::_ReadGlyphButtonMetrics(this, (__int64)&stru_18082E7B8, (LSTATUS *)a2 + 92, v16);
}
