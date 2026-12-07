/*
 * XREFs of ?EnsureChainingConfigUpdated@CScrollScaleKeyframeAnimation@@MEAAXPEAVCExpressionValueStack@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BoundaryFromValue@CInteractionTracker@@QEBA?AW4Boundary@@MW4ScrollAxis@@@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     ?UpdateChainingConfigIfBoundaryStateChanges@CScrollKeyframeAnimation@@IEAAXW4ScrollAxis@@W4Boundary@@@Z
 */

void __fastcall CScrollScaleKeyframeAnimation::EnsureChainingConfigUpdated(
        float **this,
        struct CExpressionValueStack *a2)
{
  float *v3; // rax
  int v4; // eax
  int v5; // r9d

  v3 = (float *)CExpressionValueStack::PeekStackValue(a2, 0);
  v4 = CInteractionTracker::BoundaryFromValue(this[69], *v3, 2);
  CScrollKeyframeAnimation::UpdateChainingConfigIfBoundaryStateChanges((__int64)this, v5, v4);
}
