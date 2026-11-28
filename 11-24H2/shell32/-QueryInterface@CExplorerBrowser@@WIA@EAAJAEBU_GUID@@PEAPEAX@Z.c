/*
 * XREFs of ?QueryInterface@CExplorerBrowser@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802CA7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerBrowser::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CExplorerBrowser::QueryInterface((CExplorerBrowser *)(a1 - 128), a2, a3);
}
