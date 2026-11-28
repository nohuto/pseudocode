/*
 * XREFs of PathCombineA @ 0x1800369E0
 * Callers:
 *     <none>
 * Callees:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180037BEC (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 */

LPSTR __stdcall PathCombineA(LPSTR pszDest, LPCSTR pszDir, LPCSTR pszFile)
{
  CHAR *v3; // rbx

  v3 = 0LL;
  if ( !pszDest )
    return 0LL;
  if ( (int)PathCchCombineA(pszDest, (unsigned __int64)pszDir, pszDir, pszFile) >= 0 )
    return pszDest;
  return v3;
}
