/*
 * XREFs of PathFindNextComponentA @ 0x180142930
 * Callers:
 *     PathRelativePathToA @ 0x180142C10 (PathRelativePathToA.c)
 * Callees:
 *     StrChrA @ 0x18001B410 (StrChrA.c)
 *     lstrlenA @ 0x18001B700 (lstrlenA.c)
 */

LPSTR __stdcall PathFindNextComponentA(LPCSTR pszPath)
{
  PSTR v2; // rax
  PSTR v3; // rcx
  LPSTR result; // rax
  CHAR *v5; // rcx

  if ( !pszPath || !*pszPath )
    return 0LL;
  v2 = StrChrA(pszPath, 0x5Cu);
  v3 = v2;
  if ( !v2 )
    return (LPSTR)&pszPath[lstrlenA(pszPath)];
  result = v2 + 1;
  v5 = v3 + 2;
  if ( *result == 92 )
    return v5;
  return result;
}
