/*
 * XREFs of ?NotifyBatchProcessingComplete@CInteractionTracker2@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateActiveManipulationsIfNecessary@InteractionSourceManager@@QEAAXXZ
 */

void __fastcall CInteractionTracker2::NotifyBatchProcessingComplete(CInteractionTracker2 *this)
{
  InteractionSourceManager::UpdateActiveManipulationsIfNecessary((CInteractionTracker2 *)((char *)this + 528));
}
