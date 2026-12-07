/*
 * XREFs of ??2CInteractionTrackerScaleAnimation@@SAPEAX_K@Z
 * Callers:
 *     ?EnsureInteractionAnimations@CInteractionTracker2@@AEAAJXZ
 *     ?EnsureInteractionAnimations@CInteractionTracker@@AEAAJXZ
 * Callees:
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ModuleFailFastForHRESULT
 */

LPVOID __fastcall CInteractionTrackerScaleAnimation::operator new()
{
  LPVOID result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = DefaultHeap::AllocClear(0x218uLL);
  if ( !result )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  return result;
}
