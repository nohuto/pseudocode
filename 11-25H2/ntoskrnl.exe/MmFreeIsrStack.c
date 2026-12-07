/*
 * XREFs of MmFreeIsrStack
 * Callers:
 *     KiFreeProcessorStacks
 * Callees:
 *     KasanMarkAddressValid
 *     MiGetPteAddress
 *     MiReleasePtes
 *     MmFreeIndependentPages
 */

char __fastcall MmFreeIsrStack(__int64 a1)
{
  ULONG_PTR v1; // rbx
  unsigned __int64 PteAddress; // rax

  v1 = a1 - (unsigned int)KeIsrStackSize;
  KasanMarkAddressValid(v1, (unsigned int)KeIsrStackSize);
  MmFreeIndependentPages(v1, (unsigned int)KeIsrStackSize);
  PteAddress = MiGetPteAddress(v1 - 4096);
  return MiReleasePtes((__int64)&qword_140E377E8, PteAddress, 1u);
}
