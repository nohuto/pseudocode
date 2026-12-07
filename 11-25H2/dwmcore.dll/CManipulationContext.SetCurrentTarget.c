/*
 * XREFs of ?SetCurrentTarget@CManipulationContext@@UEAAXAEBUTargetingInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 */

void __fastcall CManipulationContext::SetCurrentTarget(CManipulationContext *this, CInteractionContextWrapper **a2)
{
  *((_DWORD *)this + 26) = *(_DWORD *)a2;
  Microsoft::WRL::ComPtr<IInteractionResource>::operator=((CInteractionContextWrapper **)this + 14, a2 + 1);
}
