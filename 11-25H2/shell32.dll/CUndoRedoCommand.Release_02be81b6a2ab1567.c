/*
 * XREFs of ?Release@CUndoRedoCommand@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CUndoRedoCommand@@UEAAKXZ
 */

__int64 __fastcall CUndoRedoCommand::Release(__int64 a1)
{
  return CUndoRedoCommand::Release((CUndoRedoCommand *)(a1 - 8));
}
