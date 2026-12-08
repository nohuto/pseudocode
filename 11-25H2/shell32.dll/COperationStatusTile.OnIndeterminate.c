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
void __fastcall COperationStatusTile::OnIndeterminate(COperationStatusTile *this)
{
  COperationStatusTile *v1; // rbx
  COperationStatusTile *v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = (COperationStatusTile *)((char *)this - 56);
  v2 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v2) )
  {
    COperationStatusTile::_SetIndeterminateMode(v1, 1u);
    COperationStatusTile::_SetPauseButtonEnabled(v1, 1);
    COperationStatusTile::_SetPauseButtonExecutingOrPausing(v1);
    COperationStatusTile::_SetCancelButtonEnabled(v1, 1);
    COperationStatusTile::_SetProgressToNormal((OperationTileElement **)v1);
    COperationStatusTile::_UpdateSummaryFromCache((OperationTileElement **)v1);
  }
  COperationStatusTile::Release(v2);
}
