/*
 * XREFs of ?DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 * Callers:
 *     ?DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ
 *     ?DUI_ReduceBounds@@YAXPEAUtagRECT@@PEBU1@@Z
 *     ?DUI_ReduceRectByPaddingAndBorders@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall DUI_ReduceElementBounds(DirectUI::Element *a1, __int64 a2, struct tagRECT *a3)
{
  __int64 Value; // rdi
  _WORD *String; // rax
  int FontSize; // eax
  int v8; // edx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-30h] BYREF

  DUI_ReduceRectByPaddingAndBorders(a1, a2, a3);
  if ( (unsigned __int8)DirectUI::Element::HasContent((__int64)a1) )
  {
    v9 = 0LL;
    Value = DirectUI::Element::GetValue((__int64)a1, (__int64)DirectUI::Element::ContentProp, 2LL, 0LL);
    CValuePtr::Release((CValuePtr *)&v9);
    v9 = Value;
    if ( (unsigned int)DirectUI::Value::GetType(Value) )
    {
      String = (_WORD *)DirectUI::Value::GetString(Value);
      if ( String )
      {
        if ( *String && (unsigned __int8)DirectUI::Element::GetOverhang((__int64)a1) )
        {
          rc = 0LL;
          FontSize = DirectUI::Element::GetFontSize((__int64)a1);
          v8 = -FontSize;
          if ( FontSize > 0 )
          {
            v8 = FontSize;
          }
          SetRect(&rc, v8 / 6, 0, v8 / 6, 0);
          DUI_ReduceBounds(a3, &rc);
        }
      }
    }
    CValuePtr::~CValuePtr((CValuePtr *)&v9);
  }
}
