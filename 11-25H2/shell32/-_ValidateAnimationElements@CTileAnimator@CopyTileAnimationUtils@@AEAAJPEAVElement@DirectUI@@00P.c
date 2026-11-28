/*
 * XREFs of ?_ValidateAnimationElements@CTileAnimator@CopyTileAnimationUtils@@AEAAJPEAVElement@DirectUI@@00PEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x18048B0D0
 * Callers:
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z @ 0x18048AAB8 (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAU.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimator::_ValidateAnimationElements(
        CopyTileAnimationUtils::CTileAnimator *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        struct DirectUI::Element *a4,
        struct Interpolators::CTileAnimationInterpolator *a5)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a2 )
  {
    if ( !a3 || !a4 || !a5 )
      return result;
    return 0LL;
  }
  if ( !a3 && !a4 && !a5 )
    return 0LL;
  return result;
}
