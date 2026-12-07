/*
 * XREFs of ?QueryInterface@CUndoRedoCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CUndoRedoCommand@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CUndoRedoCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUndoRedoCommand::QueryInterface(CUndoRedoCommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CUndoRedoCommand::QueryInterface'::`2'::s_rgQitab, a2, a3);
}
