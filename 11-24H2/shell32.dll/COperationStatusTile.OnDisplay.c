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
void __fastcall COperationStatusTile::OnDisplay(COperationStatusTile *this)
{
  COperationStatusTile *v1; // rbx
  __int64 v2; // rdx
  COperationStatusTile *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (COperationStatusTile *)((char *)this - 56);
  v3 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v3)
    && (int)COperationStatusTile::_UpdateStatusElements(v1, 1) >= 0 )
  {
    COperationStatusTile::_ExecuteOnDisplay(v1, v2);
  }
  COperationStatusTile::Release(v3);
}
