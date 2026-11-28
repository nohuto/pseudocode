/*
 * XREFs of PathIsUNCA @ 0x180114E10
 * Callers:
 *     PathRemoveFileSpecA @ 0x180018850 (PathRemoveFileSpecA.c)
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
