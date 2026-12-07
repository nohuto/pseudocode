/*
 * XREFs of ?FindWindowByIndex@CExplorerBrowser@@UEAAJKPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?FindWindowByIndex@CExplorerBrowser@@UEAAJKPEAU_GUID@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerBrowser::FindWindowByIndex(CExplorerBrowser *this, __int64 a2, struct IUnknown **a3)
{
  return QISearch((char *)this - 168, &stru_180622A10, &GUID_00000000_0000_0000_c000_000000000046, (void **)a3);
}
