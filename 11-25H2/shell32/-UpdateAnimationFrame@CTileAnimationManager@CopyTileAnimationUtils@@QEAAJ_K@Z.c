/*
 * XREFs of ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1801A186C
 * Callers:
 *     ?UpdateAnimationFrame@COperationStatusTile@@UEAAJ_K@Z @ 0x1803C1CE0 (-UpdateAnimationFrame@COperationStatusTile@@UEAAJ_K@Z.c)
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z @ 0x18048AAB8 (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAU.c)
 * Callees:
 *     ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1801A18E8 (-UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x18048A534 (-ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimationManager::UpdateAnimationFrame(
        CopyTileAnimationUtils::CTileAnimator **this,
        unsigned __int64 a2)
{
  int updated; // ebx
  CopyTileAnimationUtils::CTileAnimator *v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // r9

  updated = 0;
  v4 = *this;
  v5 = *(_QWORD *)v4;
  if ( *(_QWORD *)v4
    && (v6 = *(_QWORD **)(v5 + 104)) != 0LL
    && *v6 > a2 - *(_QWORD *)(v5 + 72)
    && (updated = CopyTileAnimationUtils::CTileAnimator::UpdateAnimationFrame(v4, a2), updated >= 0) )
  {
    (*(void (__fastcall **)(CopyTileAnimationUtils::CTileAnimator *, _QWORD, __int64))(*(_QWORD *)this[3] + 8LL))(
      this[3],
      *(unsigned int *)this[1],
      (__int64)this[1] + 80);
  }
  else
  {
    CopyTileAnimationUtils::CTileAnimationManager::ForceCompleteAnimation(this, ((updated >> 31) & 1u) + 1);
  }
  return (unsigned int)updated;
}
