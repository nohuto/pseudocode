/*
 * XREFs of ?CalculateValueWorker@CInteractionTrackerScaleAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateValueWorker@CScrollAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 */

__int64 __fastcall CInteractionTrackerScaleAnimation::CalculateValueWorker(
        LARGE_INTEGER *this,
        struct CExpressionValueStack *a2,
        struct CalculateValueResult *a3)
{
  QueryPerformanceCounter(this + 66);
  return CScrollAnimation::CalculateValueWorker((CScrollAnimation *)this, a2, a3);
}
