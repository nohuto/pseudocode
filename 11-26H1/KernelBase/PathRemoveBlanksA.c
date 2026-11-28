/*
 * XREFs of PathRemoveBlanksA @ 0x1801140D0
 * Callers:
 *     PathParseIconLocationA @ 0x180142630 (PathParseIconLocationA.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18001AFE8 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     CharNextA @ 0x18001B5F0 (CharNextA.c)
 *     lstrlenA @ 0x18001B700 (lstrlenA.c)
 */

void __stdcall PathRemoveBlanksA(LPSTR pszPath)
{
  char *v1; // rbx
  LPSTR v2; // rdi
  const CHAR *v3; // rdi
  int v4; // eax

  if ( pszPath )
  {
    v1 = pszPath;
    v2 = pszPath;
    if ( *pszPath == 32 )
    {
      do
        ++v2;
      while ( *v2 == 32 );
      if ( v2 != pszPath )
      {
        v4 = lstrlenA(pszPath);
        StringCchCopyA(v1, v4 + 1, v2);
      }
    }
    v3 = v1;
    if ( *v1 )
    {
      do
      {
        if ( *v1 != 32 )
          v3 = v1;
        v1 = CharNextA(v1);
      }
      while ( *v1 );
      if ( *v3 )
        *CharNextA(v3) = 0;
    }
  }
}
