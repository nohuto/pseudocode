/*
 * XREFs of StrRStrIW @ 0x1800BDB40
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     StrCmpNIW @ 0x180012120 (StrCmpNIW.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 *     IsIcuSortingDefaultEnabled @ 0x1800BDC50 (IsIcuSortingDefaultEnabled.c)
 */

PWSTR __stdcall StrRStrIW(PCWSTR pszSource, PCWSTR pszLast, PCWSTR pszSrch)
{
  PCWSTR v4; // rsi
  WCHAR *v5; // rbx
  WCHAR *v6; // rbp
  WCHAR v8; // r14
  int v9; // r15d
  int v10; // eax
  WCHAR String2; // [rsp+60h] [rbp+8h] BYREF
  __int16 v12; // [rsp+62h] [rbp+Ah]
  WCHAR String1; // [rsp+68h] [rbp+10h] BYREF
  __int16 v14; // [rsp+6Ah] [rbp+12h]

  v4 = pszLast;
  v5 = (WCHAR *)pszSource;
  v6 = 0LL;
  if ( !pszLast )
    v4 = &pszSource[lstrlenW(pszSource)];
  if ( v5 )
  {
    if ( pszSrch )
    {
      v8 = *pszSrch;
      if ( *pszSrch )
      {
        v9 = lstrlenW(pszSrch);
        while ( *v5 && v5 < v4 )
        {
          String1 = *v5;
          v14 = 0;
          String2 = v8;
          v12 = 0;
          if ( (unsigned int)IsIcuSortingDefaultEnabled() )
            v10 = CompareStringOrdinalNullTerminated(&String1, &String2, 1);
          else
            v10 = CompareStringW(0x400u, 1u, &String1, -1, &String2, -1);
          if ( v10 == 2 && !StrCmpNIW(v5, pszSrch, v9) )
            v6 = v5;
          ++v5;
        }
      }
    }
  }
  return v6;
}
