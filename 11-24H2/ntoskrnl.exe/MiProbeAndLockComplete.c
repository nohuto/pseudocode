/*
 * XREFs of MiProbeAndLockComplete
 * Callers:
 *     MmLockPhysicalPagesByVa
 *     MmProbeAndLockSelectedPages
 * Callees:
 *     MiAddMdlTracker
 *     MiUnlockProbePacketWorkingSet
 *     MmUnlockPages
 *     MmUnlockPhysicalPagesByVa
 */

__int64 __fastcall MiProbeAndLockComplete(__int64 a1, int a2, int a3)
{
  __int64 v6; // r8
  __int64 v7; // rdi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx

  MiUnlockProbePacketWorkingSet(a1);
  v7 = *(_QWORD *)(a1 + 64);
  if ( (*(_BYTE *)(a1 + 72) & 0x40) == 0 && (MmTrackLockedPages & 1) != 0 )
  {
    MiAddMdlTracker(
      *(_QWORD *)(a1 + 64),
      (((*(_DWORD *)(v7 + 32) + *(_DWORD *)(v7 + 44)) & 0xFFF) + (unsigned __int64)*(unsigned int *)(v7 + 40) + 4095) >> 12,
      a3);
  }
  if ( a2 < 0 )
  {
    if ( (*(_DWORD *)(a1 + 72) & 0x40) != 0 )
    {
      v9 = *(_QWORD *)(a1 + 8);
      v10 = *(_QWORD *)a1;
      if ( v9 > *(_QWORD *)a1 )
      {
        MmUnlockPhysicalPagesByVa(v10, v9 - v10, v6, *(_DWORD *)(a1 + 96));
      }
      LODWORD(v10) = KeGetPcr()->Prcb.Number;
      _InterlockedAdd64(
        (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 1040LL) + ((((v10 >> 1) & 3) + 8) << 6)),
        -((*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) >> 12));
    }
    else
    {
      MmUnlockPages((PMDL)v7);
    }
    ++dword_140E302A4;
  }
  return (unsigned int)a2;
}
