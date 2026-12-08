/*
 * XREFs of ?OnError@COperationStatusTile@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetProgressToError@COperationStatusTile@@AEAAXXZ
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnError(COperationStatusTile *this)
{
  OperationTileElement **v1; // rbx
  COperationStatusTile *v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = (OperationTileElement **)((char *)this - 56);
  v2 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v2) )
  {
    COperationStatusTile::_SetProgressToError(v1);
  }
  COperationStatusTile::Release(v2);
}
