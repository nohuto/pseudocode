/*
 * XREFs of ?_BreakPhrases@CACWordBreaker@@AEAAJPEAG@Z @ 0x1804BFF08
 * Callers:
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x1804BF78C (-BreakText@CACWordBreaker@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18006FC2C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memmove_0 @ 0x1805FD9E0 (memmove_0.c)
 */

__int64 __fastcall CACWordBreaker::_BreakPhrases(HDPA *this, unsigned __int16 *a2)
{
  int appended; // edi
  PWSTR v5; // rax
  PWSTR v6; // rsi
  const WCHAR *v7; // rbp
  PWSTR v8; // rax
  const WCHAR *v9; // rbx
  int v11; // eax
  LPWSTR ppwsz; // [rsp+20h] [rbp-38h] BYREF

  appended = 0;
  while ( 1 )
  {
    v5 = StrChrW(a2, 0x22u);
    v6 = v5;
    if ( !v5 )
      break;
    v7 = v5 + 1;
    v8 = StrChrW(v5 + 1, 0x22u);
    v9 = v8;
    if ( v8 )
    {
      *v8 = 0;
      v9 = v8 + 1;
    }
    else
    {
      *v6 = 0;
    }
    if ( *v7 )
    {
      ppwsz = 0LL;
      appended = SHStrDupW(v7, &ppwsz);
      if ( appended >= 0 )
      {
        StrTrimW(ppwsz, L" ");
        if ( *ppwsz )
        {
          appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                       this + 3,
                       ppwsz);
          if ( appended < 0 )
          {
            CoTaskMemFree(ppwsz);
            return (unsigned int)appended;
          }
        }
        else
        {
          CoTaskMemFree(ppwsz);
        }
      }
    }
    if ( !v9 )
      return (unsigned int)appended;
    v11 = lstrlenW(v9);
    memmove_0(v6, v9, 2LL * (v11 + 1));
    a2 = v6;
  }
  return (unsigned int)appended;
}
