/*
 * XREFs of ?QueryInterface@CExplorerBrowser@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CExplorerBrowser::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CExplorerBrowser::QueryInterface((CExplorerBrowser *)(a1 - 216), a2, a3);
}
