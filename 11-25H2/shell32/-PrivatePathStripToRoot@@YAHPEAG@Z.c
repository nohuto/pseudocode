/*
 * XREFs of ?PrivatePathStripToRoot@@YAHPEAG@Z @ 0x1804D8FA4
 * Callers:
 *     ?Path_ChangeUNCToDrive@@YAJPEAGKG@Z @ 0x1804D8EE8 (-Path_ChangeUNCToDrive@@YAJPEAGKG@Z.c)
 *     ?_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z @ 0x1804D9644 (-_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z.c)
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
      return result;
  }
  return 1;
}
