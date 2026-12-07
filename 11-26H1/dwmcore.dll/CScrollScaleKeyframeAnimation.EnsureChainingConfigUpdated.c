/*
 * XREFs of ?EnsureChainingConfigUpdated@CScrollScaleKeyframeAnimation@@MEAAXPEAVCExpressionValueStack@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateChainingConfigIfBoundaryStateChanges@CScrollKeyframeAnimation@@IEAAXW4ScrollAxis@@W4Boundary@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CScrollScaleKeyframeAnimation::EnsureChainingConfigUpdated(
        CScrollScaleKeyframeAnimation *this,
        struct CExpressionValueStack *a2)
{
  int v3; // eax

  v3 = (*(__int64 (__fastcall **)(_QWORD, struct CExpressionValueStack *, __int64))(**((_QWORD **)this + 59) + 208LL))(
         *((_QWORD *)this + 59),
         a2,
         2LL);
  CScrollKeyframeAnimation::UpdateChainingConfigIfBoundaryStateChanges((__int64)this, 2u, v3);
}
