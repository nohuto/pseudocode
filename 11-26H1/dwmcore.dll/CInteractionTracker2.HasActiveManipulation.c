/*
 * XREFs of ?HasActiveManipulation@CInteractionTracker2@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?HasActiveManipulation@InteractionSourceManager@@QEBA_NXZ
 */

char __fastcall CInteractionTracker2::HasActiveManipulation(CInteractionTracker2 *this)
{
  return InteractionSourceManager::HasActiveManipulation((CInteractionTracker2 *)((char *)this + 528));
}
