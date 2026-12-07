/*
 * XREFs of ?ShouldChainAllForAxis@CInteractionTracker2@@UEBA_NW4ScrollAxis@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldChainAllForAxis@InteractionSourceManager@@QEBA_NW4ScrollAxis@@@Z
 */

char __fastcall CInteractionTracker2::ShouldChainAllForAxis(__int64 a1, unsigned int a2)
{
  return InteractionSourceManager::ShouldChainAllForAxis((InteractionSourceManager *)(a1 + 528), a2);
}
