/*
 * XREFs of ?OnUpFrontConfirming@COperationStatusTile@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnUpFrontConfirming(COperationStatusTile *this)
{
  COperationStatusTile *v2; // rbx
  COperationStatusTile *v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v3 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v3) )
  {
    COperationStatusTile::_SetPauseButtonEnabled(v2, 0);
    COperationStatusTile::_SetCancelButtonEnabled(v2, 0);
    (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 38) + 24LL))(
      *((_QWORD *)this + 38),
      ((unsigned __int64)this - 32) & -(__int64)(v2 != 0LL));
    COperationStatusTile::_NotifyUpdateProgress(v2);
  }
  COperationStatusTile::Release(v3);
}
