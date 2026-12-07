/*
 * XREFs of ?FindWindowByIndex@CExplorerBrowser@@UEAAJKPEAU_GUID@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindWindowByIndex@CExplorerBrowser@@UEAAJKPEAPEAUIUnknown@@@Z
 */

HRESULT __fastcall CExplorerBrowser::FindWindowByIndex(
        CExplorerBrowser *this,
        __int64 a2,
        struct _GUID *a3,
        struct IUnknown **a4)
{
  return CExplorerBrowser::FindWindowByIndex((CExplorerBrowser *)((char *)this - 8), a2, a4);
}
