/*
 * XREFs of ?QueryInterface@CUndoRedoCommand@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CUndoRedoCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CUndoRedoCommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CUndoRedoCommand::QueryInterface((CUndoRedoCommand *)(a1 - 8), a2, a3);
}
