/*
 * XREFs of ?GetWindow@CExplorerBrowser@@WHA@EAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindow@CExplorerBrowser@@UEAAJPEAPEAUHWND__@@@Z
 */

__int64 __fastcall CExplorerBrowser::GetWindow(__int64 a1, HWND *a2)
{
  return CExplorerBrowser::GetWindow((CExplorerBrowser *)(a1 - 112), a2);
}
