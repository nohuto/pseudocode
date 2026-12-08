/*
 * XREFs of ?ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusTile::ForceTerminateAnimationSiblingTileReceivedFocus(COperationStatusTile *this)
{
  COperationStatusTile *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 24);
  _InterlockedIncrement((volatile signed __int32 *)this + 10);
  COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v2);
  COperationStatusTile::Release(v2);
  return 0LL;
}
