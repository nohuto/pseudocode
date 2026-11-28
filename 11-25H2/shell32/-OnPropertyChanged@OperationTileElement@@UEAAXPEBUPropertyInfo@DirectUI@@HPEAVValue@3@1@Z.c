/*
 * XREFs of ?OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800B0C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x1800B0758 (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 *     ?_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z @ 0x1800B1F7C (-_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall OperationTileElement::OnPropertyChanged(
        DirectUI::Element **this,
        wchar_t **a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rbx
  const unsigned __int16 *String; // rbx
  const unsigned __int16 *AccName; // rax
  DirectUI::Value *v13; // rcx
  WPARAM Int; // rbx
  HWND ProgressHWND; // rax
  struct DirectUI::Value *v16; // [rsp+30h] [rbp-48h] BYREF

  if ( a2 == &off_180625B48 && ((_DWORD)a2[1] & 3) == a3 )
  {
    v9 = StrToID(L"eltSummary");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v9);
    DirectUI::Element::SetValue(Descendent, DirectUI::Element::ContentProp, 1, a5);
    DirectUI::Element::SetValue(
      Descendent,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::AccDescProp,
      1,
      a5);
    v16 = 0LL;
    String = DirectUI::Value::GetString(a5);
    AccName = DirectUI::Element::GetAccName(this[30], &v16);
    OperationTileElement::_SetTileAccName((OperationTileElement *)this, AccName, String);
    v13 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      DirectUI::Value::Release(v13);
    }
  }
  else if ( a2 == &off_180624E40 && ((_DWORD)a2[1] & 3) == a3 )
  {
    Int = (int)DirectUI::Value::GetInt(a5);
    ProgressHWND = (HWND)OperationTileElement::_GetProgressHWND((OperationTileElement *)this);
    SendMessageW(ProgressHWND, 0x402u, Int, 0LL);
  }
  DirectUI::Element::OnPropertyChanged((DirectUI::Element *)this, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
