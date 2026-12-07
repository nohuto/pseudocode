/*
 * XREFs of ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z
 * Callers:
 *     ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ
 *     ?DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 */

void __fastcall DUI_GetExtentToContentMargins(struct DirectUI::Element *a1, struct tagRECT *a2, int a3)
{
  LONG *p_right; // rsi
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 Value; // rax
  __int64 v10; // rbx
  int FontSize; // eax
  int v12; // ecx
  __int128 v13; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  p_right = &a2->right;
  if ( DirectUI::Element::HasBorder(a1) )
  {
    v13 = 0LL;
    DUI_GetBorderThickness((__int64)a1, v7, &v13);
    a2->left += v13;
    *p_right += DWORD2(v13);
    a2->top += DWORD1(v13);
    a2->bottom += HIDWORD(v13);
  }
  if ( DirectUI::Element::HasPadding(a1) )
  {
    v13 = 0LL;
    DUI_GetPadding((__int64)a1, v8, &v13);
    a2->left += v13;
    *p_right += DWORD2(v13);
    a2->top += DWORD1(v13);
    a2->bottom += HIDWORD(v13);
  }
  if ( a3 )
  {
    Value = DirectUI::Element::GetValue((__int64)a1, (__int64)DirectUI::Element::ContentProp, 2LL, 0LL);
    v14 = 0LL;
    v10 = Value;
    CValuePtr::Release((CValuePtr *)&v14);
    v14 = v10;
    if ( (unsigned int)DirectUI::Value::GetType(v10) == 5
      && (unsigned __int8)DirectUI::Element::GetOverhang((__int64)a1) )
    {
      FontSize = DirectUI::Element::GetFontSize((__int64)a1);
      v12 = -FontSize;
      if ( FontSize > 0 )
      {
        v12 = FontSize;
      }
      a2->left += v12 / 6;
      *p_right += v12 / 6;
    }
    CValuePtr::~CValuePtr((CValuePtr *)&v14);
  }
}
