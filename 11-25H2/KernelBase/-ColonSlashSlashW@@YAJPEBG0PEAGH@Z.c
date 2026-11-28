/*
 * XREFs of ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x18012E8A4
 * Callers:
 *     UrlFixupW @ 0x18012F3B0 (UrlFixupW.c)
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031EA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     StrCmpW @ 0x180039A10 (StrCmpW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180078C70 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     IsCharAlphaNumericW @ 0x1800F8330 (IsCharAlphaNumericW.c)
 */

__int64 __fastcall ColonSlashSlashW(char *a1, const unsigned __int16 *a2, char *a3, int a4)
{
  __int64 v8; // r12
  int v9; // eax
  __int64 v10; // rsi
  int v11; // ebx
  const unsigned __int16 *v12; // r14

  v8 = a4;
  StringCchCopyW(a3, a4, a1);
  v9 = lstrlenW((LPCWSTR)a1);
  if ( a4 > v9 + 3 )
  {
    v10 = v9;
    v11 = 0;
    *(_WORD *)&a3[2 * v9] = 58;
    if ( StrCmpW((PCWSTR)a1, L"http") && StrCmpW((PCWSTR)a1, L"ftp") && StrCmpW((PCWSTR)a1, L"https") )
    {
      v11 = 1;
      *(_WORD *)&a3[2 * v10 + 2] = 0;
    }
    else
    {
      v12 = a2;
      do
      {
        if ( !*v12 )
          break;
        if ( IsCharAlphaNumericW(*v12) )
          break;
        ++v11;
        ++v12;
      }
      while ( v11 < 3 );
      *(_DWORD *)&a3[2 * v10 + 2] = 3080239;
      *(_WORD *)&a3[2 * v10 + 6] = 0;
    }
    StringCchCatW((unsigned __int16 *)a3, v8, (char *)&a2[v11]);
  }
  return 0LL;
}
