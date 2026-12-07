/*
 * XREFs of ?TryGetActiveChainingHelper@CInteractionTracker2@@UEBAPEAVCChainingHelper@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?TryGetActiveChainingHelper@InteractionSourceManager@@QEBAPEAVCChainingHelper@@XZ
 */

struct CChainingHelper *__fastcall CInteractionTracker2::TryGetActiveChainingHelper(CInteractionTracker2 *this)
{
  return InteractionSourceManager::TryGetActiveChainingHelper((CInteractionTracker2 *)((char *)this + 528));
}
