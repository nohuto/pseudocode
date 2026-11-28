/*
 * XREFs of PathRemoveFileSpecA @ 0x180018850
 * Callers:
 *     PathRelativePathToA @ 0x180142C10 (PathRelativePathToA.c)
 * Callees:
 *     ?PathCchRemoveFileSpecA@@YAJPEAD_K@Z @ 0x18001974C (-PathCchRemoveFileSpecA@@YAJPEAD_K@Z.c)
 *     PathIsUNCA @ 0x180114E10 (PathIsUNCA.c)
 */

BOOL __stdcall PathRemoveFileSpecA(LPSTR pszPath)
{
  unsigned __int64 v1; // rdx
  int v3; // edi
  unsigned __int64 v5; // rdx

  if ( !pszPath )
    return 0;
  v3 = PathCchRemoveFileSpecA(pszPath, v1);
  if ( v3 == 1 )
  {
    if ( PathIsUNCA(pszPath) )
      v3 = PathCchRemoveFileSpecA(pszPath + 2, v5);
  }
  return v3 == 0;
}
