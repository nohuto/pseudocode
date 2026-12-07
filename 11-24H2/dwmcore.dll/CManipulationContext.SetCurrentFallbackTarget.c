/*
 * XREFs of ?SetCurrentFallbackTarget@CManipulationContext@@UEAAXAEBUTargetingInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 */

void __fastcall CManipulationContext::SetCurrentFallbackTarget(
        CManipulationContext *this,
        CInteractionContextWrapper **a2)
{
  *((_DWORD *)this + 30) = *(_DWORD *)a2;
  Microsoft::WRL::ComPtr<IInteractionResource>::operator=((CInteractionContextWrapper **)this + 16, a2 + 1);
}
