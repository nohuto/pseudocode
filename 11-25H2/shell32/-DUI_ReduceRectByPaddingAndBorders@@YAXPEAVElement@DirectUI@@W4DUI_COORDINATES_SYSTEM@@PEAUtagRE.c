/*
 * XREFs of ?DUI_ReduceRectByPaddingAndBorders@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180591D60
 * Callers:
 *     ?DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180591C28 (-DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1805914BC (-DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180591A90 (-DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_ReduceBounds@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x180591BCC (-DUI_ReduceBounds@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 */

void __fastcall DUI_ReduceRectByPaddingAndBorders(DirectUI::Element *a1, __int64 a2, struct tagRECT *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rdx
  struct tagRECT v7; // [rsp+20h] [rbp-18h] BYREF

  if ( DirectUI::Element::HasBorder(a1) )
  {
    v7 = 0LL;
    DUI_GetBorderThickness(a1, v5, &v7);
    DUI_ReduceBounds(a3, &v7);
  }
  if ( DirectUI::Element::HasPadding(a1) )
  {
    v7 = 0LL;
    DUI_GetPadding(a1, v6, &v7);
    DUI_ReduceBounds(a3, &v7);
  }
}
