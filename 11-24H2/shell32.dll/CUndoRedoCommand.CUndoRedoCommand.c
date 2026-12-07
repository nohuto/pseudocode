/*
 * XREFs of ??0CUndoRedoCommand@@QEAA@H@Z
 * Callers:
 *     CRedoCommand_CreateInstance
 *     CUndoCommand_CreateInstance
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 */

CUndoRedoCommand *__fastcall CUndoRedoCommand::CUndoRedoCommand(CUndoRedoCommand *this)
{
  __int64 v1; // r8
  _QWORD *v2; // rcx
  CUndoRedoCommand *result; // rax
  int v4; // edx

  CObjectWithSite::CObjectWithSite((CUndoRedoCommand *)((char *)this + 16));
  *(_DWORD *)(v1 + 32) = 1;
  *(_QWORD *)(v1 + 8) = &CUndoRedoCommand::`vftable'{for `IUndoTestHook'};
  *(_QWORD *)v1 = &CUndoRedoCommand::`vftable'{for `IExplorerCommand'};
  *v2 = &CUndoRedoCommand::`vftable'{for `CObjectWithSite'};
  result = (CUndoRedoCommand *)v1;
  *(_DWORD *)(v1 + 36) = v4;
  return result;
}
