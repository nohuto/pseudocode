/*
 * XREFs of MiUnlockEntireDriver
 * Callers:
 *     MiReapplyImportOptimizationForDriverVerifier
 * Callees:
 *     IoFreeMdl
 *     MiGetPteAddress
 *     MiReleasePtes
 *     MiUnlockDriverPages
 */

void __fastcall MiUnlockEntireDriver(_RTL_BITMAP_EX *a1, PMDL a2)
{
  unsigned __int64 PteAddress; // rax
  unsigned int v5; // r8d

  if ( a2 )
  {
    if ( (a2->MdlFlags & 1) != 0 )
    {
      PteAddress = MiGetPteAddress((unsigned __int64)a2->MappedSystemVa);
      MiReleasePtes((__int64)&qword_140E377E8, PteAddress, v5);
      a2->MdlFlags &= ~1u;
    }
    IoFreeMdl(a2);
  }
  MiUnlockDriverPages(a1);
}
