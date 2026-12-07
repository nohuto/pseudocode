/*
 * XREFs of ??0CInteractionTrackerScaleAnimation@@QEAA@PEAVCComposition@@@Z
 * Callers:
 *     ?EnsureInteractionAnimations@CInteractionTracker2@@AEAAJXZ
 *     ?EnsureInteractionAnimations@CInteractionTracker@@AEAAJXZ
 * Callees:
 *     ??0CMotion@@QEAA@XZ
 *     ??0CScrollAnimation@@IEAA@PEAVCComposition@@@Z
 */

CInteractionTrackerScaleAnimation *__fastcall CInteractionTrackerScaleAnimation::CInteractionTrackerScaleAnimation(
        CInteractionTrackerScaleAnimation *this,
        struct CComposition *a2)
{
  CScrollAnimation::CScrollAnimation(this, a2);
  *(_QWORD *)this = &CInteractionTrackerScaleAnimation::`vftable';
  CMotion::CMotion((CInteractionTrackerScaleAnimation *)((char *)this + 400));
  *((_QWORD *)this + 50) = &CScaleMotion::`vftable';
  return this;
}
