/*
 * XREFs of ?OnDone@COperationStatusTile@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnDone(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v3; // rbx
  COperationStatusTile *v4; // [rsp+30h] [rbp+8h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 56);
  v4 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v4, a2, 6LL);
  if ( *((_BYTE *)this + 465)
    || (*((_BYTE *)this + 466) = 1,
        (*(void (__fastcall **)(_QWORD, unsigned __int64, char *))(**(_QWORD **)(*((_QWORD *)this + 57) + 32LL) + 24LL))(
          *(_QWORD *)(*((_QWORD *)this + 57) + 32LL),
          ((unsigned __int64)this - 32) & -(__int64)(v3 != 0LL),
          (char *)this + 465),
        *((_BYTE *)this + 466) = 0,
        *((_BYTE *)this + 465))
    || (int)COperationStatusTile::_StartAnimation((__int64)v3, 1u) < 0 )
  {
    COperationStatusTile::_CompleteTileClose(v3, 0LL);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 40LL))(*((_QWORD *)this + 38));
  COperationStatusTile::Release(v4);
}
