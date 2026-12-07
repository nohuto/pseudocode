/*
 * XREFs of ?LoadHistoryPosition@CExplorerBrowser@@UEAAJPEAGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z
 */

__int64 __fastcall CExplorerBrowser::LoadHistoryPosition(LPVOID *this, unsigned __int16 *a2, unsigned int a3)
{
  return CExplorerBrowser::_BrowseInViewFromTL(this - 21, a3, 0LL, 0LL);
}
