/*
 * XREFs of ?Release@CUndoRedoCommand@@UEAAKXZ @ 0x18017AF60
 * Callers:
 *     CUndoCommand_CreateInstance @ 0x18017ADF0 (CUndoCommand_CreateInstance.c)
 *     CRedoCommand_CreateInstance @ 0x18017AE80 (CRedoCommand_CreateInstance.c)
 *     ?Release@CUndoRedoCommand@@W7EAAKXZ @ 0x1803A45F0 (-Release@CUndoRedoCommand@@W7EAAKXZ.c)
 *     ?Release@CUndoRedoCommand@@WBA@EAAKXZ @ 0x1803A4600 (-Release@CUndoRedoCommand@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCUndoRedoCommand@@UEAAPEAXI@Z @ 0x1801E01C4 (--_GCUndoRedoCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CUndoRedoCommand::Release(CUndoRedoCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CUndoRedoCommand::`scalar deleting destructor'(this, 1u);
  return v1;
}
