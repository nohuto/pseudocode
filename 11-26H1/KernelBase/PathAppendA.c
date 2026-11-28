/*
 * XREFs of PathAppendA @ 0x1800197F0
 * Callers:
 *     <none>
 * Callees:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x18001A114 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     CharNextA @ 0x18001B5F0 (CharNextA.c)
 */

BOOL __stdcall PathAppendA(LPSTR pszPath, LPCSTR pszMore)
{
  const CHAR *v2; // rax

  v2 = pszMore;
  if ( !pszPath || !pszMore )
    return 0;
  if ( *pszMore == 92 && (pszMore[1] != 92 || pszMore[2] == 63) )
  {
    do
      v2 = CharNextA(v2);
    while ( *v2 == 92 );
  }
  return (int)PathCchCombineA(pszPath, (unsigned __int64)pszMore, pszPath, v2) >= 0;
}
