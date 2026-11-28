/*
 * XREFs of ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x18047F214
 * Callers:
 *     ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1801A7D38 (-UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z @ 0x18047F57C (-_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_T.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyTileAnimationUtils::SetElementHeight(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2,
        __int64 a3)
{
  unsigned int v3; // ebx
  struct DirectUI::Element *v5; // rax
  int v6; // r9d

  v3 = (unsigned int)a2;
  v5 = (struct DirectUI::Element *)DirectUI::Element::HeightProp(this, a2, a3);
  return CopyTileAnimationUtils::SetElementIntValue(this, v5, (const struct DirectUI::PropertyInfo *const)v3, v6);
}
