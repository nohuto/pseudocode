/*
 * XREFs of ?ShouldChainAllForAxis@CInteractionTracker@@UEBA_NW4ScrollAxis@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldChainAllForAxis@InteractionSourceManager@@QEBA_NW4ScrollAxis@@@Z
 */

char __fastcall CInteractionTracker::ShouldChainAllForAxis(__int64 a1, unsigned int a2)
{
  return InteractionSourceManager::ShouldChainAllForAxis((InteractionSourceManager *)(a1 + 296), a2);
}
