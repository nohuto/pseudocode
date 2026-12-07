/*
 * XREFs of ??$?4VCInteraction@@@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInteraction@@@Z
 * Callers:
 *     ?OnCapturePointer@CManipulationManager@@IEAAXIPEAVCInteraction@@@Z
 *     ?TargetPointer@CManipulationManager@@IEAAXPEAVCManipulationContext@@PEAVCManipulationFrame@@KPEAPEAX@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@IEAAKXZ
 */

CInteractionContextWrapper **__fastcall Microsoft::WRL::ComPtr<IInteractionResource>::operator=<CInteraction>(
        CInteractionContextWrapper **a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx
  CInteractionContextWrapper *v5; // rbx
  CInteractionContextWrapper *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2 + 72;
  v4 = -a2;
  v5 = (CInteractionContextWrapper *)(v2 & -(__int64)(v4 != 0));
  v7 = v5;
  Microsoft::WRL::ComPtr<IInteractionResource>::InternalAddRef(&v7, v4);
  v7 = *a1;
  *a1 = v5;
  Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v7);
  return a1;
}
