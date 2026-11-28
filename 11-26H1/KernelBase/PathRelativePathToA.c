/*
 * XREFs of PathRelativePathToA @ 0x180142C10
 * Callers:
 *     <none>
 * Callees:
 *     PathRemoveFileSpecA @ 0x180018850 (PathRemoveFileSpecA.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18001AFE8 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     PathCommonPrefixA @ 0x180107E30 (PathCommonPrefixA.c)
 *     ?StringCchCatA@@YAJPEAD_KPEBD@Z @ 0x18014227C (-StringCchCatA@@YAJPEAD_KPEBD@Z.c)
 *     PathFindNextComponentA @ 0x180142930 (PathFindNextComponentA.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall PathRelativePathToA(LPSTR pszPath, LPCSTR pszFrom, DWORD dwAttrFrom, LPCSTR pszTo, DWORD dwAttrTo)
{
  char v6; // r11
  LPCSTR v7; // r10
  unsigned int v9; // eax
  __int64 v10; // rdi
  CHAR v11; // al
  CHAR *p_pszPatha; // rcx
  int v13; // eax
  const CHAR *NextComponentA; // rbp
  const char *v15; // r8
  CHAR v16; // al
  CHAR pszPatha; // [rsp+20h] [rbp-258h] BYREF
  CHAR v19[271]; // [rsp+21h] [rbp-257h] BYREF
  CHAR pszFile2[272]; // [rsp+130h] [rbp-148h] BYREF

  v6 = dwAttrFrom;
  v7 = pszFrom;
  if ( pszFrom )
    StringCchCopyA(&pszPatha, 0x104uLL, (char *)pszFrom);
  if ( pszTo )
    StringCchCopyA(pszFile2, 0x104uLL, (char *)pszTo);
  if ( !pszPath )
    return 0;
  *pszPath = 0;
  if ( !v7 || !pszTo )
    return 0;
  if ( (v6 & 0x10) == 0 )
    PathRemoveFileSpecA(&pszPatha);
  if ( (dwAttrTo & 0x10) == 0 )
    PathRemoveFileSpecA(pszFile2);
  v9 = PathCommonPrefixA(&pszPatha, pszFile2, 0LL);
  v10 = v9;
  if ( !v9 )
    return 0;
  v11 = v19[v9 - 1];
  if ( !v11 )
    goto LABEL_24;
  if ( v11 == 92 )
  {
    if ( v19[v10] )
    {
      p_pszPatha = v19;
      goto LABEL_18;
    }
LABEL_24:
    v13 = StringCchCopyA(pszPath, 0x104uLL, ".");
LABEL_25:
    if ( v13 >= 0 )
    {
      v16 = pszTo[v10];
      if ( !v16 )
        return 1;
      if ( v16 != 92 )
        LODWORD(v10) = v10 - 1;
      if ( (int)StringCchCatA(pszPath, 0x104uLL, &pszTo[(unsigned int)v10]) >= 0 )
        return 1;
    }
    goto LABEL_31;
  }
  p_pszPatha = &pszPatha;
LABEL_18:
  v13 = 0;
  NextComponentA = &p_pszPatha[v10];
  while ( v13 >= 0 )
  {
    NextComponentA = PathFindNextComponentA(NextComponentA);
    v15 = "..\\";
    if ( !*NextComponentA )
      v15 = "..";
    v13 = StringCchCatA(pszPath, 0x104uLL, v15);
    if ( !*NextComponentA )
      goto LABEL_25;
  }
LABEL_31:
  *pszPath = 0;
  return 0;
}
