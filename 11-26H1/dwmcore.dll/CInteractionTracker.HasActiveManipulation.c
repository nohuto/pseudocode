/*
 * XREFs of ?HasActiveManipulation@CInteractionTracker@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?HasActiveManipulation@InteractionSourceManager@@QEBA_NXZ
 */

char __fastcall CInteractionTracker::HasActiveManipulation(CInteractionTracker *this)
{
  return InteractionSourceManager::HasActiveManipulation((CInteractionTracker *)((char *)this + 296));
}
