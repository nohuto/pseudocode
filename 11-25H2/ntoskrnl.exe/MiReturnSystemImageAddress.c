/*
 * XREFs of MiReturnSystemImageAddress
 * Callers:
 *     MiGetSystemAddressForImage
 *     MiReturnImageBase
 *     MiUnloadSystemImage
 * Callees:
 *     MiGetPteAddress
 *     MiReleaseDriverPtes
 */

void __fastcall MiReturnSystemImageAddress(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 PteAddress; // rax
  __int64 v3; // rdx

  PteAddress = MiGetPteAddress(a1, (unsigned int)(a2 >> 12));
  MiReleaseDriverPtes(PteAddress, v3);
}
