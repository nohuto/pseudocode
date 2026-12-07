/*
 * XREFs of ?SetElementAlpha@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z
 * Callers:
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z
 *     ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyTileAnimationUtils::SetElementAlpha(CopyTileAnimationUtils *this, struct DirectUI::Element *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( this )
  {
    return DirectUI::Element::SetAlpha((__int64)this, (__int64)a2);
  }
  return result;
}
