/*
 * XREFs of ?SaveHistory@CExplorerBrowser@@UEAAJPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SaveHistoryEx@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z
 */

__int64 __fastcall CExplorerBrowser::SaveHistory(CExplorerBrowser *this, struct IStream *a2)
{
  return CExplorerBrowser::SaveHistoryEx(this, a2, 0LL);
}
