/*
 * XREFs of MiSufficientAvailablePages
 * Callers:
 *     MiAllocateAccessLog
 *     MiFillNoReservationCluster
 *     MiFindContiguousPagesEx
 *     MiFindLargePageMemory
 *     MiGetPageTablePages
 *     MiGetPoolPages
 *     MiInsertPagesInList
 *     MiNoPagesLastChance
 *     MiPickClusterForMappedFileFault
 *     MiPrefetchVirtualMemory
 *     MiResolvePageFileFault
 *     MiRetryNonPagedAllocation
 *     MiScanPagefiles
 *     MiWaitForFreePage
 *     MmAccessFault
 *     MmEnoughMemoryForWrite
 * Callees:
 *     <none>
 */

__int64 __fastcall MiSufficientAvailablePages(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r9
  unsigned int v3; // eax
  __int64 v4; // rsi
  __int64 v5; // r10
  _QWORD *v6; // r11
  unsigned int i; // r8d

  v2 = *(_QWORD *)(a1 + 18688);
  if ( v2 >= a2 )
  {
    return 1LL;
  }
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 16) + 14944LL;
  while ( v3 < (unsigned __int16)KeNumberNodes )
  {
    v5 = 0LL;
    v6 = (_QWORD *)v4;
    while ( v5 <= 1 )
    {
      for ( i = 0; i < dword_140E2DD4C; ++i )
      {
        v2 += *(unsigned __int16 *)(*v6 + 16LL * i);
        if ( v2 >= a2 )
        {
          return 1LL;
        }
      }
      ++v5;
      ++v6;
    }
    v4 += 57216LL;
    ++v3;
  }
  return 0LL;
}
