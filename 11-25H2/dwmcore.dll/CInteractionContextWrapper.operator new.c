/*
 * XREFs of ??2CInteractionContextWrapper@@SAPEAX_K@Z
 * Callers:
 *     ?Initialize@CInteraction@@MEAAJXZ
 *     ?Initialize@CInteractionRoot@@QEAAJPEAUIManipulationContext@@_N@Z
 * Callees:
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ModuleFailFastForHRESULT
 */

LPVOID __fastcall CInteractionContextWrapper::operator new()
{
  LPVOID result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = DefaultHeap::AllocClear(0x278uLL);
  if ( !result )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  return result;
}
