/*
 * XREFs of StrStrNIW @ 0x18010AD60
 * Callers:
 *     <none>
 * Callees:
 *     StrCmpNIW @ 0x180012120 (StrCmpNIW.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     StrChrNIW @ 0x18010ADF0 (StrChrNIW.c)
 */

PWSTR __stdcall StrStrNIW(PCWSTR pszFirst, PCWSTR pszSrch, UINT cchMax)
{
  __int64 v3; // rbx
  int v6; // eax
  WCHAR v7; // r14
  const WCHAR *v8; // r15
  unsigned int v9; // ebp
  const WCHAR *v10; // rcx
  const WCHAR *v11; // rax
  WCHAR *v12; // rdi

  v3 = cchMax;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v6 = lstrlenW(pszSrch);
  v7 = *pszSrch;
  v8 = &pszFirst[v3];
  v9 = v6;
  v10 = pszFirst;
  while ( 1 )
  {
    v11 = StrChrNIW(v10, v7, v3);
    v12 = (WCHAR *)v11;
    if ( !v11 )
      break;
    if ( (unsigned int)v3 < v9 )
      return 0LL;
    if ( !StrCmpNIW(v11, pszSrch, v9) )
      return v12;
    v10 = v12 + 1;
    v3 = v8 - (v12 + 1);
  }
  if ( (unsigned int)v3 < v9 )
    return 0LL;
  return v12;
}
