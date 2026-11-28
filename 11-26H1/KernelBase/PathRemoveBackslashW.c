/*
 * XREFs of PathRemoveBackslashW @ 0x18002BB10
 * Callers:
 *     <none>
 * Callees:
 *     CharPrevW @ 0x18002BBA0 (CharPrevW.c)
 *     PathCchIsRoot @ 0x18002CEA0 (PathCchIsRoot.c)
 */

LPWSTR __stdcall PathRemoveBackslashW(LPWSTR pszPath)
{
  LPWSTR result; // rax
  unsigned __int64 v3; // rbx
  int v4; // esi

  result = 0LL;
  if ( pszPath )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( pszPath[v3] );
    if ( v3 < 0x8000 )
    {
      v4 = 1;
      if ( v3 )
      {
        if ( pszPath[v3 - 1] == 92 )
        {
          --v3;
          if ( !PathCchIsRoot(pszPath) )
          {
            pszPath[v3] = 0;
            v4 = 0;
          }
        }
        result = &pszPath[v3];
      }
      else
      {
        result = pszPath;
      }
      if ( result > pszPath && v4 == 1 && !*result )
        return CharPrevW(pszPath, result);
    }
  }
  return result;
}
