/*
 * XREFs of ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z
 * Callees:
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z
 *     ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z
 */

struct tagSIZE __fastcall DUI_GetNonClippedContentStringSize(HDC a1, struct DirectUI::Element *a2)
{
  unsigned __int8 HasContent; // al
  struct tagSIZE ContentStringSize; // [rsp+20h] [rbp-28h]
  struct tagRECT v6; // [rsp+28h] [rbp-20h] BYREF

  ContentStringSize = DUI_GetContentStringSize(a1, a2);
  v6 = 0LL;
  HasContent = DirectUI::Element::HasContent((__int64)a2);
  DUI_GetExtentToContentMargins(a2, &v6, HasContent);
  ContentStringSize.cx += v6.right + v6.left;
  ContentStringSize.cy += v6.bottom + v6.top;
  return ContentStringSize;
}
