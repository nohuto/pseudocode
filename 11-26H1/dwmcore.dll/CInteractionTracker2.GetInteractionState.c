/*
 * XREFs of ?GetInteractionState@CInteractionTracker2@@UEBA?AW4InteractionState@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetActiveManipulationInteractionState@InteractionSourceManager@@QEBA?AW4InteractionState@@XZ
 */

__int64 __fastcall CInteractionTracker2::GetInteractionState(__int64 a1)
{
  return InteractionSourceManager::GetActiveManipulationInteractionState((InteractionSourceManager *)(a1 + 528));
}
