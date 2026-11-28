/*
 * XREFs of ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x180138614
 * Callers:
 *     UrlFixupW @ 0x180138F20 (UrlFixupW.c)
 * Callees:
 *     StrCmpW @ 0x180013160 (StrCmpW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800467D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     IsCharAlphaNumericW @ 0x1800FBA50 (IsCharAlphaNumericW.c)
 */

__int64 __fastcall ColonSlashSlashW(unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 *a3, int a4)
{
  __int64 v8; // r15
  int v9; // eax
  __int64 v10; // rsi
  int i; // ebx
  WCHAR v12; // cx

  v8 = a4;
  StringCchCopyW(a3, a4, a1);
  v9 = lstrlenW(a1);
  if ( a4 > v9 + 3 )
  {
    v10 = v9;
    a3[v9] = 58;
    if ( StrCmpW(a1, L"http") && StrCmpW(a1, L"ftp") && StrCmpW(a1, L"https") )
    {
      i = 1;
      a3[v10 + 1] = 0;
    }
    else
    {
      for ( i = 0; i < 3; ++i )
      {
        v12 = a2[i];
        if ( !v12 )
          break;
        if ( IsCharAlphaNumericW(v12) )
          break;
      }
      *(_DWORD *)&a3[v10 + 1] = 3080239;
      a3[v10 + 3] = 0;
    }
    StringCchCatW(a3, v8, (unsigned __int16 *)&a2[i]);
  }
  return 0LL;
}
