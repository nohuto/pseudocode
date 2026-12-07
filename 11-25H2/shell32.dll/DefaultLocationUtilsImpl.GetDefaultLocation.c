/*
 * XREFs of ?GetDefaultLocation@DefaultLocationUtilsImpl@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ
 */

__int64 __fastcall DefaultLocationUtilsImpl::GetDefaultLocation(DefaultLocationUtilsImpl *this, unsigned int *a2)
{
  *a2 = GetFileExplorerDefaultNavigationTarget();
  return 0LL;
}
