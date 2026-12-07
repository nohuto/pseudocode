/*
 * XREFs of ?PrivatePathStripToRoot@@YAHPEAG@Z
 * Callers:
 *     ?_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z
 *     ?Path_ChangeUNCToDrive@@YAJPEAGKG@Z
 * Callees:
 *     <none>
 */

BOOL __fastcall PrivatePathStripToRoot(LPWSTR pszPath)
{
  BOOL result; // eax

  while ( !PathIsRootW(pszPath) )
  {
    result = PathRemoveFileSpecW(pszPath);
    if ( !result )
    {
      return result;
    }
  }
  return 1;
}
