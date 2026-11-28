/*
 * XREFs of ?IsUndoRedoInProgress@CUndoManager@@UEAAJXZ @ 0x18016AC50
 * Callers:
 *     ?CanDo@@YAHH@Z @ 0x18006B200 (-CanDo@@YAHH@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CUndoManager::IsUndoRedoInProgress(CUndoManager *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 25);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 168LL))(*((_QWORD *)this + 25));
  else
    return *((_BYTE *)this + 224) == 0;
}
