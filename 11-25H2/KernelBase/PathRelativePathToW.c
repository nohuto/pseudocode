/*
 * XREFs of PathRelativePathToW @ 0x180005970
 * Callers:
 *     <none>
 * Callees:
 *     PathFindNextComponentW @ 0x180005BE0 (PathFindNextComponentW.c)
 *     PathCommonPrefixW @ 0x180005CB0 (PathCommonPrefixW.c)
 *     PathRemoveFileSpecW @ 0x1800069F0 (PathRemoveFileSpecW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031EA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180078C70 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall PathRelativePathToW(LPWSTR pszPath, LPCWSTR pszFrom, DWORD dwAttrFrom, LPCWSTR pszTo, DWORD dwAttrTo)
{
  char v6; // r10
  signed __int64 v9; // r8
  WCHAR *v10; // rdx
  __int64 v11; // rcx
  WCHAR v12; // ax
  WCHAR *v13; // rax
  WCHAR *v14; // rcx
  __int64 v15; // rdx
  WCHAR v16; // ax
  WCHAR *v17; // rax
  unsigned int v18; // eax
  __int64 v19; // rsi
  signed int v20; // eax
  const WCHAR *NextComponentW; // rbx
  const unsigned __int16 *v22; // r8
  __int64 v24; // rdx
  LPWSTR v25; // rcx
  WCHAR v26; // ax
  LPWSTR v27; // rax
  WCHAR pszPatha[264]; // [rsp+20h] [rbp-458h] BYREF
  WCHAR pszFile2[264]; // [rsp+230h] [rbp-248h] BYREF

  v6 = dwAttrFrom;
  if ( pszFrom )
  {
    v9 = (char *)pszFrom - (char *)pszPatha;
    v10 = pszPatha;
    v11 = 260LL;
    do
    {
      if ( v11 == -2147483386 )
        break;
      v12 = *(WCHAR *)((char *)v10 + v9);
      if ( !v12 )
        break;
      *v10++ = v12;
      --v11;
    }
    while ( v11 );
    v13 = v10 - 1;
    if ( v11 )
      v13 = v10;
    *v13 = 0;
  }
  if ( pszTo )
  {
    v14 = pszFile2;
    v15 = 260LL;
    do
    {
      if ( v15 == -2147483386 )
        break;
      v16 = *(WCHAR *)((char *)v14 + (char *)pszTo - (char *)pszFile2);
      if ( !v16 )
        break;
      *v14++ = v16;
      --v15;
    }
    while ( v15 );
    v17 = v14 - 1;
    if ( v15 )
      v17 = v14;
    *v17 = 0;
  }
  if ( !pszPath )
    return 0;
  *pszPath = 0;
  if ( !pszFrom || !pszTo )
    return 0;
  if ( (v6 & 0x10) == 0 )
    PathRemoveFileSpecW(pszPatha);
  if ( (dwAttrTo & 0x10) == 0 )
    PathRemoveFileSpecW(pszFile2);
  v18 = PathCommonPrefixW(pszPatha, pszFile2, 0LL);
  v19 = v18;
  if ( !v18 )
    return 0;
  v20 = 0;
  NextComponentW = &pszPatha[v19];
  if ( *NextComponentW )
  {
    if ( *NextComponentW != 92 || (++NextComponentW, *NextComponentW) )
    {
      while ( v20 >= 0 )
      {
        NextComponentW = PathFindNextComponentW(NextComponentW);
        v22 = L"..\\";
        if ( !*NextComponentW )
          v22 = L"..";
        v20 = StringCchCatW(pszPath, 0x104uLL, v22);
        if ( !*NextComponentW )
          goto LABEL_42;
      }
      goto LABEL_33;
    }
    v24 = 260LL;
    v25 = pszPath;
    do
    {
      if ( v24 == -2147483386 )
        break;
      v26 = *(LPWSTR)((char *)v25 + (char *)L"." - (char *)pszPath);
      if ( !v26 )
        break;
      *v25++ = v26;
      --v24;
    }
    while ( v24 );
    v27 = v25 - 1;
    if ( v24 )
      v27 = v25;
    *v27 = 0;
    v20 = v24 == 0 ? 0x8007007A : 0;
  }
  else
  {
    v20 = StringCchCopyW(pszPath, 0x104uLL, L".");
  }
LABEL_42:
  if ( v20 < 0 )
    goto LABEL_33;
  if ( pszTo[v19] )
  {
    if ( pszTo[v19] != 92 )
      v19 = (unsigned int)(v19 - 1);
    if ( (int)StringCchCatW(pszPath, 0x104uLL, &pszTo[v19]) < 0 )
    {
LABEL_33:
      *pszPath = 0;
      return 0;
    }
  }
  return 1;
}
