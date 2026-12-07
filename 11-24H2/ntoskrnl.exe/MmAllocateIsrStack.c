/*
 * XREFs of MmAllocateIsrStack
 * Callers:
 *     KiAllocateProcessorStacks
 *     KiCompleteBootProcessorContextInitialization
 * Callees:
 *     KasanTrackAddress
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiGetPteAddress
 *     MiMarkBootGuardPage
 *     MiSetPageProtection
 *     MmAllocateIndependentPagesEx
 *     MmFreeIndependentPages
 */

char __fastcall MmAllocateIsrStack(_QWORD *a1, int a2)
{
  int v2; // esi
  unsigned __int64 v3; // rdi
  __int64 IndependentPages; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 PteAddress; // rax

  v2 = 0;
  v3 = (unsigned int)(KeIsrStackSize + 4096);
  if ( !*a1 )
  {
    IndependentPages = MmAllocateIndependentPagesEx((unsigned int)v3, a2, 0LL, 0);
    v7 = IndependentPages;
    if ( IndependentPages )
    {
      MiSetPageProtection(IndependentPages + 4096, (unsigned int)KeIsrStackSize, 31);
      v2 = 1;
      *a1 = v3 + v7;
      goto LABEL_6;
    }
    return 0;
  }
  v7 = *a1 - v3;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v7) )
  {
    return 0;
  }
  MiSetPageProtection(v7 + 4096, (unsigned int)KeIsrStackSize, 31);
LABEL_6:
  if ( (int)KasanTrackAddress(v7 + 4096, (unsigned int)KeIsrStackSize, a2 + 1) < 0 )
  {
    if ( v2 )
    {
      MmFreeIndependentPages(v7, v3);
    }
    return 0;
  }
  PteAddress = MiGetPteAddress(v7);
  MiMarkBootGuardPage(PteAddress);
  return 1;
}
