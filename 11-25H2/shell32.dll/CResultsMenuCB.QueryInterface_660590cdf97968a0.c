/*
 * XREFs of ?QueryInterface@CResultsMenuCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CResultsMenuCB@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CResultsMenuCB::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CResultsMenuCB::QueryInterface((CResultsMenuCB *)(a1 - 8), a2, a3);
}
