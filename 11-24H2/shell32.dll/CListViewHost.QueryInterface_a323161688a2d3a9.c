/*
 * XREFs of ?QueryInterface@CListViewHost@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CListViewHost@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CListViewHost::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CListViewHost::QueryInterface((CListViewHost *)(a1 - 104), a2, a3);
}
