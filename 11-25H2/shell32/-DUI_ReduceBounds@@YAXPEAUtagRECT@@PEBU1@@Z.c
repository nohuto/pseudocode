/*
 * XREFs of ?DUI_ReduceBounds@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x180591BCC
 * Callers:
 *     ?DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180591C28 (-DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_ReduceRectByPaddingAndBorders@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180591D60 (-DUI_ReduceRectByPaddingAndBorders@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRE.c)
 * Callees:
 *     <none>
 */

void __fastcall DUI_ReduceBounds(struct tagRECT *a1, const struct tagRECT *a2)
{
  LONG v4; // ecx
  LONG right; // eax
  LONG v6; // eax
  LONG v7; // edx
  LONG bottom; // eax
  LONG v9; // eax

  v4 = a2->left + a1->left;
  right = a1->right;
  a1->left = v4;
  if ( v4 <= right )
  {
    v6 = right - a2->right;
    a1->right = v6;
    if ( v6 < v4 )
      a1->right = v4;
  }
  else
  {
    a1->left = right;
  }
  v7 = a1->top + a2->top;
  bottom = a1->bottom;
  a1->top = v7;
  if ( v7 <= bottom )
  {
    v9 = bottom - a2->bottom;
    a1->bottom = v9;
    if ( v9 < v7 )
      a1->bottom = v7;
  }
  else
  {
    a1->top = bottom;
  }
}
