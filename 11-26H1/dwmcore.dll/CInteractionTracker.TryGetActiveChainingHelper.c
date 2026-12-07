/*
 * XREFs of ?TryGetActiveChainingHelper@CInteractionTracker@@UEBAPEAVCChainingHelper@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?TryGetActiveChainingHelper@InteractionSourceManager@@QEBAPEAVCChainingHelper@@XZ
 */

struct CChainingHelper *__fastcall CInteractionTracker::TryGetActiveChainingHelper(CInteractionTracker *this)
{
  return InteractionSourceManager::TryGetActiveChainingHelper((CInteractionTracker *)((char *)this + 296));
}
