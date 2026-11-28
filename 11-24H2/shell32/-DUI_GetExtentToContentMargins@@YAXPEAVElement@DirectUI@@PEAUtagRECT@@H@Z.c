/*
 * XREFs of ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z @ 0x1805812E8
 * Callers:
 *     ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z @ 0x180581478 (-DUI_GetNonClippedContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z.c)
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ @ 0x1800ED8C4 (--1CValuePtr@@QEAA@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18012B0C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180580F0C (-DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1805814E0 (-DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

void __fastcall DUI_GetExtentToContentMargins(struct DirectUI::Element *a1, struct tagRECT *a2, int a3)
{
  LONG *p_right; // rsi
  __int64 v7; // rdx
  __int64 v8; // rdx
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v10; // rbx
  int FontSize; // eax
  int v12; // ecx
  struct tagRECT v13; // [rsp+20h] [rbp-10h] BYREF
  DirectUI::Value *v14; // [rsp+78h] [rbp+48h] BYREF

  p_right = &a2->right;
  if ( DirectUI::Element::HasBorder(a1) )
  {
    v13 = 0LL;
    DUI_GetBorderThickness(a1, v7, &v13);
    a2->left += v13.left;
    *p_right += v13.right;
    a2->top += v13.top;
    a2->bottom += v13.bottom;
  }
  if ( DirectUI::Element::HasPadding(a1) )
  {
    v13 = 0LL;
    DUI_GetPadding(a1, v8, &v13);
    a2->left += v13.left;
    *p_right += v13.right;
    a2->top += v13.top;
    a2->bottom += v13.bottom;
  }
  if ( a3 )
  {
    Value = DirectUI::Element::GetValue(a1, DirectUI::Element::ContentProp, 2, 0LL);
    v14 = 0LL;
    v10 = Value;
    CValuePtr::Release(&v14);
    v14 = v10;
    if ( DirectUI::Value::GetType(v10) == 5 && DirectUI::Element::GetOverhang(a1) )
    {
      FontSize = DirectUI::Element::GetFontSize(a1);
      v12 = -FontSize;
      if ( FontSize > 0 )
        v12 = FontSize;
      a2->left += v12 / 6;
      *p_right += v12 / 6;
    }
    CValuePtr::~CValuePtr(&v14);
  }
}
