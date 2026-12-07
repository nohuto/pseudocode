/*
 * XREFs of ?IsUndoRedoInProgress@CUndoManager@@UEAAJXZ
 * Callers:
 *     ?CanDo@@YAHH@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CUndoManager::IsUndoRedoInProgress(CUndoManager *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 25);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 168LL))(*((_QWORD *)this + 25));
  }
  else
  {
    return *((_BYTE *)this + 224) == 0;
  }
}
