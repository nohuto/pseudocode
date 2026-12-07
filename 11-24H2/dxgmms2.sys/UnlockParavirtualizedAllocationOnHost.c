/*
 * XREFs of UnlockParavirtualizedAllocationOnHost
 * Callers:
 *     ??1VIDMM_GLOBAL_ALLOC@@QEAA@XZ
 *     UnmapFromSystemMemory
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?UnmapHostAddressesFromGuest@VIDMM_PROCESS@@QEAAXPEAX_K1E@Z
 */

void __fastcall UnlockParavirtualizedAllocationOnHost(__int64 a1)
{
  VIDMM_PROCESS *v2; // rcx

  if ( *(_QWORD *)(a1 + 448) )
  {
    v2 = (VIDMM_PROCESS *)*((_QWORD *)DXGPROCESS::GetCurrent() + 8);
    if ( v2 )
    {
      v2 = (VIDMM_PROCESS *)*((_QWORD *)v2 + 1);
    }
    VIDMM_PROCESS::UnmapHostAddressesFromGuest(
      v2,
      *(void **)(a1 + 448),
      *(_QWORD *)(a1 + 456),
      *(_QWORD *)(a1 + 440),
      0);
    *(_QWORD *)(a1 + 456) = 0LL;
    *(_QWORD *)(a1 + 448) = 0LL;
  }
}
