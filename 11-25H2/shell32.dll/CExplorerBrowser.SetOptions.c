/*
 * XREFs of ?SetOptions@CExplorerBrowser@@UEAAJW4EXPLORER_BROWSER_OPTIONS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::SetOptions(CExplorerBrowser *this, enum EXPLORER_BROWSER_OPTIONS a2)
{
  *((_DWORD *)this + 64) = a2;
  return 0LL;
}
