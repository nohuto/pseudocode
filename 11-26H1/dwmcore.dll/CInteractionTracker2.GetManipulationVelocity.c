/*
 * XREFs of ?GetManipulationVelocity@CInteractionTracker2@@UEBAMW4ScrollAxis@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetActiveManipulationVelocity@InteractionSourceManager@@QEBAMW4ScrollAxis@@@Z
 */

__m128 __fastcall CInteractionTracker2::GetManipulationVelocity(__int64 a1)
{
  return InteractionSourceManager::GetActiveManipulationVelocity((InteractionSourceManager *)(a1 + 528));
}
