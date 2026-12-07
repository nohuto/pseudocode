/*
 * XREFs of ?OnIndeterminate@COperationStatusTile@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ
 *     ?_SetProgressToNormal@COperationStatusTile@@AEAAXXZ
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnIndeterminate(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v2; // rbx
  COperationStatusTile *v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v3 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v3, a2, 6LL) )
  {
    COperationStatusTile::_SetIndeterminateMode(v2, 1u);
    COperationStatusTile::_SetPauseButtonEnabled(v2, 1);
    COperationStatusTile::_SetPauseButtonExecutingOrPausing(v2);
    COperationStatusTile::_SetCancelButtonEnabled(v2, 1);
    COperationStatusTile::_SetProgressToNormal((OperationTileElement **)v2);
    COperationStatusTile::_UpdateSummaryFromCache((OperationTileElement **)v2);
  }
  COperationStatusTile::Release(v3);
}
