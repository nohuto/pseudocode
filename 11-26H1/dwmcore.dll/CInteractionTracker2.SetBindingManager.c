/*
 * XREFs of ?SetBindingManager@CInteractionTracker2@@EEAAXPEAVCInteractionTrackerBindingManager@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@VCInteractionTrackerBindingManager@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInteractionTrackerBindingManager@@@Z
 */

void __fastcall CInteractionTracker2::SetBindingManager(
        CInteractionTracker2 *this,
        struct CInteractionTrackerBindingManager *a2)
{
  Microsoft::WRL::ComPtr<CInteractionTrackerBindingManager>::operator=((__int64 *)this + 131, (__int64)a2);
}
