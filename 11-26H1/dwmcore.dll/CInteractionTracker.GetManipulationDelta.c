/*
 * XREFs of ?GetManipulationDelta@CInteractionTracker@@UEBAMW4ScrollAxis@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetActiveManipulationDelta@InteractionSourceManager@@QEBAMW4ScrollAxis@@@Z
 */

__m128 __fastcall CInteractionTracker::GetManipulationDelta(__int64 a1)
{
  return InteractionSourceManager::GetActiveManipulationDelta((InteractionSourceManager *)(a1 + 296));
}
