/*
 * XREFs of ??0CScrollAnimation@@IEAA@PEAVCComposition@@@Z
 * Callers:
 *     ??0CInteractionTrackerPositionAnimation@@QEAA@PEAVCComposition@@@Z
 *     ??0CInteractionTrackerScaleAnimation@@QEAA@PEAVCComposition@@@Z
 * Callees:
 *     ??0CBaseExpression@@IEAA@PEAVCComposition@@@Z
 */

CScrollAnimation *__fastcall CScrollAnimation::CScrollAnimation(CScrollAnimation *this, struct CComposition *a2)
{
  __int64 v2; // rcx

  CBaseExpression::CBaseExpression(this, a2);
  *(_QWORD *)(v2 + 344) = 0LL;
  *(_QWORD *)(v2 + 352) = 0LL;
  *(_QWORD *)(v2 + 360) = 0LL;
  *(_DWORD *)(v2 + 368) = 0;
  return (CScrollAnimation *)v2;
}
