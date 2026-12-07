/*
 * XREFs of ?TryGetChainingHelper@CScrollAnimation@@AEBAPEAVCChainingHelper@@XZ
 * Callers:
 *     ?StartInertia@CScrollAnimation@@QEAAXM_N@Z
 *     ?UpdateChainingDirection@CScrollAnimation@@AEAAXM@Z
 *     ?UpdateValueWithChaining@CScrollAnimation@@IEAAMMMW4Boundary@@@Z
 * Callees:
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 *     ?TryGetActiveChainingHelper@InteractionSourceManager@@QEBAPEAVCChainingHelper@@XZ
 */

struct CChainingHelper *__fastcall CScrollAnimation::TryGetChainingHelper(CScrollAnimation *this)
{
  struct CInteractionTracker *InteractionTracker; // rax

  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  return InteractionSourceManager::TryGetActiveChainingHelper((struct CInteractionTracker *)((char *)InteractionTracker
                                                                                           + 208));
}
