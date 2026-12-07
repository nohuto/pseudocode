/*
 * XREFs of ?TryGetChainingHelper@CScrollAnimation@@AEBAPEAVCChainingHelper@@XZ
 * Callers:
 *     ?StartInertia@CScrollAnimation@@QEAAXM_N@Z
 *     ?UpdateChainingDirection@CScrollAnimation@@AEAAXM@Z
 *     ?UpdateValueWithChaining@CScrollAnimation@@IEAAMMMW4Boundary@@@Z
 * Callees:
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTrackerBase@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct CChainingHelper *__fastcall CScrollAnimation::TryGetChainingHelper(CScrollAnimation *this)
{
  struct CInteractionTrackerBase *InteractionTracker; // rax

  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  return (struct CChainingHelper *)(*(__int64 (__fastcall **)(struct CInteractionTrackerBase *))(*(_QWORD *)InteractionTracker
                                                                                               + 200LL))(InteractionTracker);
}
