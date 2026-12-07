/*
 * XREFs of ?Release@CUndoRedoCommand@@UEAAKXZ
 * Callers:
 *     ?Release@CUndoRedoCommand@@W7EAAKXZ
 *     ?Release@CUndoRedoCommand@@WBA@EAAKXZ
 *     CRedoCommand_CreateInstance
 *     CUndoCommand_CreateInstance
 * Callees:
 *     ??_GCUndoRedoCommand@@UEAAPEAXI@Z
 */

__int64 __fastcall CUndoRedoCommand::Release(CUndoRedoCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    CUndoRedoCommand::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
