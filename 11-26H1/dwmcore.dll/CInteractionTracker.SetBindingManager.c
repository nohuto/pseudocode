/*
 * XREFs of ?SetBindingManager@CInteractionTracker@@EEAAXPEAVCInteractionTrackerBindingManager@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@VCInteractionTrackerBindingManager@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInteractionTrackerBindingManager@@@Z
 */

void __fastcall CInteractionTracker::SetBindingManager(
        CInteractionTracker *this,
        struct CInteractionTrackerBindingManager *a2)
{
  Microsoft::WRL::ComPtr<CInteractionTrackerBindingManager>::operator=((__int64 *)this + 75, (__int64)a2);
}
