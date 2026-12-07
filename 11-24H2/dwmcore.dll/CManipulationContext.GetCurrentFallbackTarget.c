/*
 * XREFs of ?GetCurrentFallbackTarget@CManipulationContext@@UEBA?AUTargetingInfo@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall CManipulationContext::GetCurrentFallbackTarget(__int64 a1, __int64 a2)
{
  *(_DWORD *)a2 = *(_DWORD *)(a1 + 120);
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 128);
  Microsoft::WRL::ComPtr<IInteractionResource>::InternalAddRef((CMILRefCountImpl **)(a2 + 8));
  return a2;
}
