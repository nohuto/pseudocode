/*
 * XREFs of ?DUI_ReduceRectByPaddingAndBorders@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 * Callers:
 *     ?DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 * Callees:
 *     ?DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?DUI_ReduceBounds@@YAXPEAUtagRECT@@PEBU1@@Z
 */

void __fastcall DUI_ReduceRectByPaddingAndBorders(DirectUI::Element *a1, __int64 a2, struct tagRECT *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rdx
  struct tagRECT v7; // [rsp+20h] [rbp-18h] BYREF

  if ( DirectUI::Element::HasBorder(a1) )
  {
    v7 = 0LL;
    DUI_GetBorderThickness((__int64)a1, v5, &v7);
    DUI_ReduceBounds(a3, &v7);
  }
  if ( DirectUI::Element::HasPadding(a1) )
  {
    v7 = 0LL;
    DUI_GetPadding((__int64)a1, v6, &v7);
    DUI_ReduceBounds(a3, &v7);
  }
}
