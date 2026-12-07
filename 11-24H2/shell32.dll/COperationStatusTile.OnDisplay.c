/*
 * XREFs of ?OnDisplay@COperationStatusTile@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnDisplay(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v2; // rbx
  __int64 v3; // rdx
  COperationStatusTile *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v4 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v4, a2, 6LL)
    && (int)COperationStatusTile::_UpdateStatusElements(v2, 1) >= 0 )
  {
    COperationStatusTile::_ExecuteOnDisplay(v2, v3);
  }
  COperationStatusTile::Release(v4);
}
