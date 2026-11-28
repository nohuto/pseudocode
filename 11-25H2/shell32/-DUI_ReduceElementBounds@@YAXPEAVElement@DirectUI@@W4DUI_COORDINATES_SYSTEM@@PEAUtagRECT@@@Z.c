/*
 * XREFs of ?DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180591C28
 * Callers:
 *     ?DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180591530 (-DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ @ 0x180053CE4 (--1CValuePtr@@QEAA@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801248C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DUI_ReduceBounds@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x180591BCC (-DUI_ReduceBounds@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 *     ?DUI_ReduceRectByPaddingAndBorders@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180591D60 (-DUI_ReduceRectByPaddingAndBorders@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRE.c)
 */

void __fastcall DUI_ReduceElementBounds(DirectUI::Element *a1, __int64 a2, struct tagRECT *a3)
{
  DirectUI::Value *Value; // rdi
  const unsigned __int16 *String; // rax
  int FontSize; // eax
  int v8; // edx
  DirectUI::Value *v9; // [rsp+30h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-30h] BYREF

  DUI_ReduceRectByPaddingAndBorders();
  if ( DirectUI::Element::HasContent(a1) )
  {
    v9 = 0LL;
    Value = DirectUI::Element::GetValue(a1, DirectUI::Element::ContentProp, 2, 0LL);
    CValuePtr::Release(&v9);
    v9 = Value;
    if ( DirectUI::Value::GetType(Value) )
    {
      String = DirectUI::Value::GetString(Value);
      if ( String )
      {
        if ( *String && DirectUI::Element::GetOverhang(a1) )
        {
          rc = 0LL;
          FontSize = DirectUI::Element::GetFontSize(a1);
          v8 = -FontSize;
          if ( FontSize > 0 )
            v8 = FontSize;
          SetRect(&rc, v8 / 6, 0, v8 / 6, 0);
          DUI_ReduceBounds(a3, &rc);
        }
      }
    }
    CValuePtr::~CValuePtr(&v9);
  }
}
