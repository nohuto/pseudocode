/*
 * XREFs of ??$SafeDelete@VCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolatorSet@0@@Z
 * Callers:
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ
 *     ?GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@PEAPEAVCTileAnimationInterpolatorSet@3@@Z
 * Callees:
 *     ??1CTileAnimationInterpolatorSet@CopyTileAnimationUtils@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::CTileAnimationInterpolatorSet>(
        CopyTileAnimationUtils::CTileAnimationInterpolatorSet **a1)
{
  CopyTileAnimationUtils::CTileAnimationInterpolatorSet *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CopyTileAnimationUtils::CTileAnimationInterpolatorSet::~CTileAnimationInterpolatorSet(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0x20);
    *a1 = 0LL;
  }
}
