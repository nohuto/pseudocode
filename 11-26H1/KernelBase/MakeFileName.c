/*
 * XREFs of MakeFileName @ 0x180135894
 * Callers:
 *     GetDirOfFile @ 0x180135738 (GetDirOfFile.c)
 *     VerFindFileW @ 0x180135950 (VerFindFileW.c)
 * Callees:
 *     StringCchCopyW @ 0x180083250 (StringCchCopyW.c)
 */

__int64 __fastcall MakeFileName(STRSAFE_LPWSTR pszDest, STRSAFE_LPCWSTR pszSrc, STRSAFE_LPCWSTR a3)
{
  __int64 v5; // r9
  __int64 v6; // r11
  __int64 v7; // rcx
  __int64 v8; // r10
  __int64 v9; // r11

  v5 = -1LL;
  v6 = 0LL;
  do
    ++v5;
  while ( pszSrc[v5] );
  v7 = -1LL;
  do
    ++v7;
  while ( a3[v7] );
  *pszDest = 0;
  if ( (unsigned __int64)(v7 + v5 + 2) <= 0x104 )
  {
    StringCchCopyW(pszDest, 0x105uLL, pszSrc);
    pszDest[260] = 0;
    v9 = -1LL;
    do
      ++v9;
    while ( pszDest[v9] );
    if ( v9 && pszDest[v9 - 1] != 92 && pszDest[v9 - 1] != 58 )
      pszDest[v9++] = 92;
    StringCchCopyW(&pszDest[v9], v8 - v9, a3);
    pszDest[260] = 0;
  }
  return v6;
}
