/*
 * XREFs of ?FindWindowByIndex@CExplorerBrowser@@UEAAJKPEAPEAUIUnknown@@@Z @ 0x1802C9200
 * Callers:
 *     ?FindWindowByIndex@CExplorerBrowser@@UEAAJKPEAU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802C9230 (-FindWindowByIndex@CExplorerBrowser@@UEAAJKPEAU_GUID@@PEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerBrowser::FindWindowByIndex(CExplorerBrowser *this, __int64 a2, struct IUnknown **a3)
{
  return QISearch((char *)this - 168, &stru_180622A10, &GUID_00000000_0000_0000_c000_000000000046, (void **)a3);
}
