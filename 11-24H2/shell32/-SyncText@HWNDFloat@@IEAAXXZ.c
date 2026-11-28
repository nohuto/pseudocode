/*
 * XREFs of ?SyncText@HWNDFloat@@IEAAXXZ @ 0x1801364EC
 * Callers:
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180135760 (-OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x180135B00 (-OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180050D34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18013D9A4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall HWNDFloat::SyncText(HWND *this)
{
  int v2; // edi
  unsigned __int64 v3; // rdx
  WCHAR *v4; // rax
  DirectUI *v5; // rsi
  const unsigned __int16 *ContentString; // rax
  const WCHAR *v7; // rdx
  DirectUI *v8; // rax
  int v9; // r8d
  int v10; // ecx
  void *v11; // rdx
  struct DirectUI::Value *v12; // [rsp+20h] [rbp-18h] BYREF

  if ( !DirectUI::Element::IsDestroyed((DirectUI::Element *)this) && (*((_BYTE *)this + 300) & 8) != 0 )
  {
    v2 = GetWindowTextLengthW(this[26]) + 1;
    v4 = (WCHAR *)DirectUI::HAlloc((DirectUI *)(2LL * v2), v3);
    v5 = (DirectUI *)v4;
    if ( v4 )
    {
      GetWindowTextW(this[26], v4, v2);
      v12 = 0LL;
      ContentString = DirectUI::Element::GetContentString((DirectUI::Element *)this, &v12);
      v7 = &pszStart;
      if ( ContentString )
        v7 = ContentString;
      v8 = v5;
      do
      {
        v9 = *(unsigned __int16 *)((char *)v8 + (char *)v7 - (char *)v5);
        v10 = *(unsigned __int16 *)v8 - v9;
        if ( v10 )
          break;
        v8 = (DirectUI *)((char *)v8 + 2);
      }
      while ( v9 );
      if ( v10 )
        SetWindowTextW(this[26], v7);
      DirectUI::Value::Release(v12);
      DirectUI::HFree(v5, v11);
    }
  }
}
