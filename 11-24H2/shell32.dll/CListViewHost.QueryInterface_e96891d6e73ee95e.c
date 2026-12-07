/*
 * XREFs of ?QueryInterface@CListViewHost@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ
 * Callees:
 *     ?QueryInterface@CListViewHost@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CListViewHost::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CListViewHost::QueryInterface((CListViewHost *)(a1 - 72), a2, a3);
}
