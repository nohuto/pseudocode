/*
 * XREFs of ?OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ
 *     ?_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall OperationTileElement::OnPropertyChanged(
        OperationTileElement *this,
        wchar_t **a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  unsigned __int16 v9; // ax
  __int64 Descendent; // rbx
  const unsigned __int16 *String; // rbx
  const unsigned __int16 *AccName; // rax
  __int64 v13; // rcx
  WPARAM Int; // rbx
  HWND ProgressHWND; // rax
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF

  if ( a2 == &off_180625B48 && ((_DWORD)a2[1] & 3) == a3 )
  {
    v9 = StrToID((__int64)L"eltSummary");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v9);
    DirectUI::Element::SetValue(Descendent, (__int64)DirectUI::Element::ContentProp, 1LL, (__int64)a5);
    DirectUI::Element::SetValue(Descendent, (__int64)DirectUI::Element::AccDescProp, 1LL, (__int64)a5);
    v16 = 0LL;
    String = (const unsigned __int16 *)DirectUI::Value::GetString((__int64)a5);
    AccName = (const unsigned __int16 *)DirectUI::Element::GetAccName(*((_QWORD *)this + 30), (__int64)&v16);
    OperationTileElement::_SetTileAccName(this, AccName, String);
    v13 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      DirectUI::Value::Release(v13);
    }
  }
  else if ( a2 == &off_180624E40 && ((_DWORD)a2[1] & 3) == a3 )
  {
    Int = (int)DirectUI::Value::GetInt((__int64)a5);
    ProgressHWND = (HWND)OperationTileElement::_GetProgressHWND(this);
    SendMessageW(ProgressHWND, 0x402u, Int, 0LL);
  }
  DirectUI::Element::OnPropertyChanged((__int64)this, (__int64)a2, a3, (__int64)a4, (__int64)a5);
}
