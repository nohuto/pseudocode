/*
 * XREFs of PathRemoveFileSpecA @ 0x180036F40
 * Callers:
 *     PathRelativePathToA @ 0x180139990 (PathRelativePathToA.c)
 * Callees:
 *     ?PathCchRemoveFileSpecA@@YAJPEAD_K@Z @ 0x180037B3C (-PathCchRemoveFileSpecA@@YAJPEAD_K@Z.c)
 *     PathIsUNCA @ 0x180111710 (PathIsUNCA.c)
 */

BOOL __stdcall PathRemoveFileSpecA(LPSTR pszPath)
{
  unsigned __int64 v1; // rdx
  BOOL v2; // ebx
  int v4; // esi
  unsigned __int64 v6; // rdx

  v2 = 0;
  if ( !pszPath )
    return 0;
  v4 = PathCchRemoveFileSpecA(pszPath, v1);
  if ( v4 == 1 )
  {
    if ( PathIsUNCA(pszPath) )
      v4 = PathCchRemoveFileSpecA(pszPath + 2, v6);
  }
  LOBYTE(v2) = v4 == 0;
  return v2;
}
