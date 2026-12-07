/*
 * XREFs of ?PrepareForCalculation@CInteractionTrackerScaleAnimation@@MEAAXPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PrepareForCalculation@CScrollAnimation@@UEAAXPEA_N@Z
 */

void __fastcall CInteractionTrackerScaleAnimation::PrepareForCalculation(LARGE_INTEGER *this, bool *a2)
{
  QueryPerformanceCounter(this + 71);
  CScrollAnimation::PrepareForCalculation((CScrollAnimation *)this, a2);
}
