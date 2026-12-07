/*
 * XREFs of ?SetPositionCookie@CExplorerBrowser@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z
 */

__int64 __fastcall CExplorerBrowser::SetPositionCookie(LPVOID *this, unsigned int a2)
{
  return CExplorerBrowser::_BrowseInViewFromTL(this - 19, a2, 0LL, 0LL);
}
