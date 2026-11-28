/*
 * XREFs of ?SetFolderViewOptions@CExplorerBrowser@@UEAAJW4FOLDERVIEWOPTIONS@@0@Z @ 0x1802CD0B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::SetFolderViewOptions(
        CExplorerBrowser *this,
        enum FOLDERVIEWOPTIONS a2,
        enum FOLDERVIEWOPTIONS a3)
{
  *((_DWORD *)this + 93) = a3 & a2 | *((_DWORD *)this + 93) & ~a2;
  return 0LL;
}
