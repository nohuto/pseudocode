/*
 * XREFs of PathIsFileSpecA @ 0x180142A00
 * Callers:
 *     <none>
 * Callees:
 *     CharNextA @ 0x18001B5F0 (CharNextA.c)
 */

BOOL __stdcall PathIsFileSpecA(LPCSTR pszPath)
{
  const CHAR *v1; // rax

  v1 = pszPath;
  if ( !pszPath )
    return 0;
  while ( *v1 )
  {
    if ( *v1 == 92 || *v1 == 58 )
      return 0;
    v1 = CharNextA(v1);
  }
  return 1;
}
