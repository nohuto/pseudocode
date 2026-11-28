/*
 * XREFs of PathRelativePathToW @ 0x1800CEBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathRemoveFileSpecW @ 0x18002E200 (PathRemoveFileSpecW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800467D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     PathFindNextComponentW @ 0x1800CEE30 (PathFindNextComponentW.c)
 *     PathCommonPrefixW @ 0x1800CEFB0 (PathCommonPrefixW.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall PathRelativePathToW(LPWSTR pszPath, LPCWSTR pszFrom, DWORD dwAttrFrom, LPCWSTR pszTo, DWORD dwAttrTo)
{
  char v6; // r11
  __int64 v9; // rbp
  LPCWSTR v10; // r8
  WCHAR *p_pszPatha; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  WCHAR *v14; // rcx
  __int64 v15; // rcx
  WCHAR *v16; // rax
  LPCWSTR v17; // r8
  __int64 v18; // rdx
  WCHAR *v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // rbx
  WCHAR v22; // ax
  WCHAR *v23; // rcx
  signed int v24; // eax
  const WCHAR *NextComponentW; // rbp
  unsigned __int16 *v26; // r8
  const unsigned __int16 *v28; // r8
  __int64 v29; // rdx
  LPWSTR v30; // rax
  LPWSTR v31; // rcx
  WCHAR pszPatha; // [rsp+20h] [rbp-458h] BYREF
  WCHAR v33[263]; // [rsp+22h] [rbp-456h] BYREF
  WCHAR pszFile2[264]; // [rsp+230h] [rbp-248h] BYREF

  v6 = dwAttrFrom;
  v9 = 2147483646LL;
  if ( pszFrom )
  {
    v10 = pszFrom;
    p_pszPatha = &pszPatha;
    v12 = 260LL;
    v13 = 2147483646LL;
    do
    {
      if ( !v13 )
        break;
      if ( !*v10 )
        break;
      *p_pszPatha++ = *v10++;
      --v13;
      --v12;
    }
    while ( v12 );
    v14 = p_pszPatha - 1;
    if ( v12 )
      v14 = p_pszPatha;
    *v14 = 0;
  }
  if ( pszTo )
  {
    v15 = 2147483646LL;
    v16 = pszFile2;
    v17 = pszTo;
    v18 = 260LL;
    do
    {
      if ( !v15 )
        break;
      if ( !*v17 )
        break;
      *v16++ = *v17++;
      --v15;
      --v18;
    }
    while ( v18 );
    v19 = v16 - 1;
    if ( v18 )
      v19 = v16;
    *v19 = 0;
  }
  if ( !pszPath )
    return 0;
  *pszPath = 0;
  if ( !pszFrom || !pszTo )
    return 0;
  if ( (v6 & 0x10) == 0 )
    PathRemoveFileSpecW(&pszPatha);
  if ( (dwAttrTo & 0x10) == 0 )
    PathRemoveFileSpecW(pszFile2);
  v20 = PathCommonPrefixW(&pszPatha, pszFile2, 0LL);
  v21 = v20;
  if ( !v20 )
    return 0;
  v22 = v33[v20 - 1];
  if ( v22 )
  {
    if ( v22 != 92 )
    {
      v23 = &pszPatha;
LABEL_29:
      v24 = 0;
      NextComponentW = &v23[v21];
      while ( v24 >= 0 )
      {
        NextComponentW = PathFindNextComponentW(NextComponentW);
        v26 = L"..\\";
        if ( !*NextComponentW )
          v26 = L"..";
        v24 = StringCchCatW(pszPath, 260LL, v26);
        if ( !*NextComponentW )
          goto LABEL_44;
      }
      goto LABEL_35;
    }
    if ( v33[v21] )
    {
      v23 = v33;
      goto LABEL_29;
    }
    v28 = L".";
    v29 = 260LL;
    v30 = pszPath;
    do
    {
      if ( !v9 )
        break;
      if ( !*v28 )
        break;
      *v30++ = *v28++;
      --v9;
      --v29;
    }
    while ( v29 );
    v31 = v30 - 1;
    if ( v29 )
      v31 = v30;
    v24 = v29 == 0 ? 0x8007007A : 0;
    *v31 = 0;
  }
  else
  {
    v24 = StringCchCopyW(pszPath, 0x104uLL, L".");
  }
LABEL_44:
  if ( v24 < 0 )
    goto LABEL_35;
  if ( pszTo[v21] )
  {
    if ( pszTo[v21] != 92 )
      v21 = (unsigned int)(v21 - 1);
    if ( (int)StringCchCatW(pszPath, 260LL, (unsigned __int16 *)&pszTo[v21]) < 0 )
    {
LABEL_35:
      *pszPath = 0;
      return 0;
    }
  }
  return 1;
}
