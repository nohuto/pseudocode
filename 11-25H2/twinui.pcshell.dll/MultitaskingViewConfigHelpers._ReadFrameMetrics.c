/*
 * XREFs of ?_ReadFrameMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUFrameMetrics@@@Z
 * Callers:
 *     ?GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z
 * Callees:
 *     ??$_ReadOptionalRegistryValue@_N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEA_N@Z
 *     ??$_ReadOptionalRegistryValue@J@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAJ@Z
 *     ??$_ReadOptionalRegistryValue@M@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAM@Z
 *     ??$_ReadOptionalRegistryValue@N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAN@Z
 *     ?_ReadOptionalRegistryValue@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAURelativeMargins@@@Z
 */

void __fastcall MultitaskingViewConfigHelpers::_ReadFrameMetrics(
        MultitaskingViewConfigHelpers *this,
        double *a2,
        struct FrameMetrics *a3,
        unsigned int *a4)
{
  unsigned int *v6; // r9
  unsigned int *v7; // r9
  unsigned int *v8; // r9
  unsigned int *v9; // r9
  struct RelativeMargins *v10; // r9
  unsigned int *v11; // r9
  unsigned int *v12; // r9
  unsigned int *v13; // r9
  unsigned int *v14; // r9
  unsigned int *v15; // r9
  unsigned int *v16; // r9
  struct RelativeMargins *v17; // r9
  unsigned int *v18; // r9
  unsigned int *v19; // r9
  unsigned int *v20; // r9

  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<float>(
    this,
    L"ContentDimmingLayer_top_percent",
    (float *)a2 + 11,
    a4);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(
    this,
    L"ContentDimmingLayer_top_offset",
    (LSTATUS *)a2 + 13,
    v6);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<float>(
    this,
    L"ContentDimmingLayer_bottom_percent",
    (float *)a2 + 14,
    v7);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(
    this,
    L"ContentDimmingLayer_bottom_offset",
    (LSTATUS *)a2 + 16,
    v8);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<bool>(this, L"Wallpaper", (bool *)a2 + 40, v9);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(this, (__int64)&stru_18082EE00, a2, v10);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(this, L"Grid_desktop_margin", (LSTATUS *)a2 + 18, v11);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(this, L"Desktop_height", (LSTATUS *)a2 + 17, v12);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(
    this,
    L"BackgroundDimmingLayer_percent",
    a2 + 10,
    v13);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<bool>(this, L"NoContentLightDismiss", (bool *)a2 + 96, v14);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<bool>(this, L"AllowDrag", (bool *)a2 + 104, v15);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(this, L"DragVisualShrinkRatio", a2 + 14, v16);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(this, (__int64)&stru_18082ECE0, a2 + 15, v17);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(
    this,
    L"ExternalDragOffset_width",
    (LSTATUS *)a2 + 38,
    v18);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(
    this,
    L"ExternalDragOffset_height",
    (LSTATUS *)a2 + 39,
    v19);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(this, L"ExternalDragMinOpacity", a2 + 20, v20);
}
