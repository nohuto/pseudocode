/*
 * XREFs of ?SyncText@HWNDFloat@@IEAAXXZ
 * Callers:
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     __security_check_cookie
 */

void __fastcall HWNDFloat::SyncText(HWND *this)
{
  int v2; // edi
  WCHAR *v3; // rax
  DirectUI *v4; // rsi
  __int64 ContentString; // rax
  const WCHAR *v6; // rdx
  DirectUI *v7; // rax
  int v8; // r8d
  int v9; // ecx
  void *v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF

  if ( !DirectUI::Element::IsDestroyed((DirectUI::Element *)this) && (*((_BYTE *)this + 300) & 8) != 0 )
  {
    v2 = GetWindowTextLengthW(this[26]) + 1;
    v3 = (WCHAR *)DirectUI::HAlloc((DirectUI *)(2LL * v2));
    v4 = (DirectUI *)v3;
    if ( v3 )
    {
      GetWindowTextW(this[26], v3, v2);
      v11 = 0LL;
      ContentString = DirectUI::Element::GetContentString((__int64)this, (__int64)&v11);
      v6 = &pszStart;
      if ( ContentString )
      {
        v6 = (const WCHAR *)ContentString;
      }
      v7 = v4;
      do
      {
        v8 = *(unsigned __int16 *)((char *)v7 + (char *)v6 - (char *)v4);
        v9 = *(unsigned __int16 *)v7 - v8;
        if ( v9 )
        {
          break;
        }
        v7 = (DirectUI *)((char *)v7 + 2);
      }
      while ( v8 );
      if ( v9 )
      {
        SetWindowTextW(this[26], v6);
      }
      DirectUI::Value::Release(v11);
      DirectUI::HFree(v4, v10);
    }
  }
}
