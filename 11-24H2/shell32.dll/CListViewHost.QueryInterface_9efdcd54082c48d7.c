/*
 * XREFs of ?QueryInterface@CListViewHost@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CListViewHost@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CListViewHost::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CListViewHost::QueryInterface((CListViewHost *)(a1 - 120), a2, a3);
}
