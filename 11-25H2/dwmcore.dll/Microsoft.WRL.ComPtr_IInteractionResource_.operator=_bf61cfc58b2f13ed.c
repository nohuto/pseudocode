/*
 * XREFs of ??4?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIInteractionResource@@@Z
 * Callers:
 *     ?CheckForBufferedDescendant@CManipulationManager@@IEBA_NPEAVCManipulationFrame@@K@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@IEAAKXZ
 */

CInteractionContextWrapper **__fastcall Microsoft::WRL::ComPtr<IInteractionResource>::operator=(
        CInteractionContextWrapper **a1,
        CInteractionContextWrapper *a2)
{
  CInteractionContextWrapper *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    Microsoft::WRL::ComPtr<IInteractionResource>::InternalAddRef(&v5);
    v5 = *a1;
    *a1 = a2;
    Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v5);
  }
  return a1;
}
