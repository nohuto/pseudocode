/*
 * XREFs of ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z
 * Callers:
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z
 *     ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z
 * Callees:
 *     ?SetElementIntValue@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@QEBUPropertyInfo@3@H@Z
 */

__int64 __fastcall CopyTileAnimationUtils::SetElementHeight(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2,
        __int64 a3)
{
  unsigned int v3; // ebx
  struct DirectUI::Element *v5; // rax

  v3 = (unsigned int)a2;
  v5 = (struct DirectUI::Element *)DirectUI::Element::HeightProp(this, a2, a3);
  return CopyTileAnimationUtils::SetElementIntValue(this, v5, (const struct DirectUI::PropertyInfo *const)v3);
}
