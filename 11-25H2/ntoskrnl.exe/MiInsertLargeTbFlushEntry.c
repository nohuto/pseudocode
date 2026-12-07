/*
 * XREFs of MiInsertLargeTbFlushEntry
 * Callers:
 *     MiClearSystemAccessBits
 *     MiDecommitAddTbFlushEntries
 *     MiDecommitLargePoolVa
 *     MiDeleteSystemPageTable
 *     MiDemoteValidLargePageOneLevel
 *     MiFlushValidPteFromTb
 *     MiFreeBootDriverPages
 *     MiInsertAweFlushList
 *     MiLargePageFault
 *     MiMakePteClean
 *     MiMakeVaRangeNoAccess
 *     MiProtectAweRegion
 *     MiProtectLargeKernelHalRange
 *     MiReleaseLargePdeMappings
 *     MiRevertValidPte
 *     MiScrubLargeMappedPage
 *     MiUnmapContiguousMemory
 *     MiUnmapMdlCommon
 *     MiWritePteHighLevel
 *     MiZeroPageWorkMapping
 * Callees:
 *     MiInsertTbFlushEntry
 */

void __fastcall MiInsertLargeTbFlushEntry(__int64 a1, int a2, unsigned __int64 a3)
{
  signed int i; // esi

  if ( a2 >= 0 )
  {
    for ( i = 0; i <= a2; ++i )
    {
      a3 = (__int64)(a3 << 25) >> 16;
      MiInsertTbFlushEntry(a1, a3, 1LL, i);
    }
  }
}
