/*
 * XREFs of ?QueryInterface@CUndoManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CUndoManager@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CUndoManager::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CUndoManager::QueryInterface((CUndoManager *)(a1 - 8), a2, a3);
}
