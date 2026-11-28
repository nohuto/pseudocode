/*
 * XREFs of PathCombineA @ 0x180114EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x18001A114 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 */

LPSTR __stdcall PathCombineA(LPSTR pszDest, LPCSTR pszDir, LPCSTR pszFile)
{
  int v4; // eax
  CHAR *v5; // rdx

  if ( !pszDest )
    return 0LL;
  v4 = PathCchCombineA(pszDest, (unsigned __int64)pszDir, pszDir, (BYTE *)pszFile);
  v5 = 0LL;
  if ( v4 >= 0 )
    return pszDest;
  return v5;
}
