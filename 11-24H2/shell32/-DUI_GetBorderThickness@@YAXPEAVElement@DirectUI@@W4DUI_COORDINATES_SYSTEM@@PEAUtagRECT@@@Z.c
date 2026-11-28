/*
 * XREFs of ?DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180580F0C
 * Callers:
 *     ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z @ 0x1805812E8 (-DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z.c)
 *     ?DUI_ReduceRectByPaddingAndBorders@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1805817B0 (-DUI_ReduceRectByPaddingAndBorders@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRE.c)
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ @ 0x1800ED8C4 (--1CValuePtr@@QEAA@XZ.c)
 */

void __fastcall DUI_GetBorderThickness(DirectUI::Element *a1, __int64 a2, struct tagRECT *a3)
{
  struct DirectUI::Value *v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  *a3 = *DirectUI::Element::GetBorderThickness(a1, &v3);
  CValuePtr::~CValuePtr(&v3);
}
