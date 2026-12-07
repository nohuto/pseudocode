/*
 * XREFs of ??1CTileAnimationInterpolatorSet@CopyTileAnimationUtils@@QEAA@XZ
 * Callers:
 *     ??$SafeDelete@VCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolatorSet@0@@Z
 * Callees:
 *     ??$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z
 */

void __fastcall CopyTileAnimationUtils::CTileAnimationInterpolatorSet::~CTileAnimationInterpolatorSet(
        CopyTileAnimationUtils::CTileAnimationInterpolatorSet *this)
{
  CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>((__int64 (__fastcall ****)(_QWORD, __int64))this + 1);
  CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>((__int64 (__fastcall ****)(_QWORD, __int64))this + 2);
  CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>((__int64 (__fastcall ****)(_QWORD, __int64))this + 3);
}
