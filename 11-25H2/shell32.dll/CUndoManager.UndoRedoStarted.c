/*
 * XREFs of ?UndoRedoStarted@CUndoManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUndoManager::UndoRedoStarted(CUndoManager *this)
{
  __int64 v1; // rdx
  bool v3; // cf

  v1 = *((_QWORD *)this + 25);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 152LL))(*((_QWORD *)this + 25));
  }
  v3 = *((_BYTE *)this + 224) != 0;
  *((_BYTE *)this + 224) = 1;
  return v3 ? 0x8000FFFF : 0;
}
