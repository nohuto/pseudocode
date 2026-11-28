/*
 * XREFs of PathIsUNCA @ 0x180111710
 * Callers:
 *     PathRemoveFileSpecA @ 0x180036F40 (PathRemoveFileSpecA.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall PathIsUNCA(LPCSTR pszPath)
{
  BOOL result; // eax

  result = 0;
  if ( pszPath && *pszPath == 92 && pszPath[1] == 92 )
    return pszPath[2] != 63;
  return result;
}
