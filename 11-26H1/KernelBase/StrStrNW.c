/*
 * XREFs of StrStrNW @ 0x1800DDD90
 * Callers:
 *     <none>
 * Callees:
 *     StrCmpNW @ 0x1800123F0 (StrCmpNW.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     StrChrNW @ 0x1800DDE20 (StrChrNW.c)
 */

PWSTR __stdcall StrStrNW(PCWSTR pszFirst, PCWSTR pszSrch, UINT cchMax)
{
  __int64 v3; // rbx
  const WCHAR *v6; // r15
  int v7; // eax
  WCHAR v8; // r14
  unsigned int v9; // ebp
  const WCHAR *v10; // rcx
  const WCHAR *v11; // rax
  WCHAR *v12; // rdi

  LODWORD(v3) = cchMax;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v6 = &pszFirst[cchMax];
  v7 = lstrlenW(pszSrch);
  v8 = *pszSrch;
  v9 = v7;
  v10 = pszFirst;
  while ( 1 )
  {
    v11 = StrChrNW(v10, v8, v3);
    v12 = (WCHAR *)v11;
    if ( !v11 )
      break;
    if ( (unsigned int)v3 < v9 )
      return 0LL;
    if ( !StrCmpNW(v11, pszSrch, v9) )
      return v12;
    v10 = v12 + 1;
    v3 = v6 - (v12 + 1);
  }
  if ( (unsigned int)v3 < v9 )
    return 0LL;
  return v12;
}
