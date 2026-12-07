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

void __fastcall MiUnlockEntireDriver(_RTL_BITMAP_EX *a1, __int64 a2)
{
  int v2; // r8d
  unsigned __int64 PteAddress; // rax
  unsigned int v6; // r8d

  v2 = 0;
  if ( a2 )
  {
    if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
    {
      LOBYTE(v2) = (*(_DWORD *)(a2 + 40) & 0xFFF) != 0;
      PteAddress = MiGetPteAddress(*(_QWORD *)(a2 + 24), a2, (unsigned int)((*(_DWORD *)(a2 + 40) >> 12) + v2));
      MiReleasePtes((__int64)&qword_140E376E8, PteAddress, v6);
      *(_WORD *)(a2 + 10) &= ~1u;
    }
    IoFreeMdl((PMDL)a2);
  }
  MiUnlockDriverPages(a1);
}
