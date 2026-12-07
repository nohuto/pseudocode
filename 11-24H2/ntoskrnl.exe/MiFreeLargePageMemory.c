/*
 * XREFs of MiFreeLargePageMemory
 * Callers:
 *     MiCreateSlabEntry
 *     MiDecommitLargePoolVa
 *     MiFreeBootDriverPages
 *     MiFreeContiguousPages
 *     MiFreeLargePages
 *     MiFreeMdlPageRun
 *     MiFreeSlabEntry
 *     MiZeroAndReleasePages
 * Callees:
 *     MiChangePageHeatImmediate
 *     MiColdPageSizeSupported
 *     MiConvertSmallPageRangeToLarge
 *     MiFinishLargePageFree
 *     MiPageToNode
 *     MiReadyLargePageToFree
 *     MiUpdateLargePageBitMap
 */

__int64 __fastcall MiFreeLargePageMemory(ULONG_PTR BugCheckParameter2, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 v6; // r13
  int v7; // r15d
  __int64 v8; // r12
  unsigned __int64 v9; // r8
  ULONG_PTR v10; // rdx
  unsigned int v12; // eax

  v3 = a2;
  if ( (a3 & 2) != 0 )
  {
    MiConvertSmallPageRangeToLarge(BugCheckParameter2, a2);
  }
  v6 = MiPageSizes[v3];
  v7 = 1;
  v8 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(48 * BugCheckParameter2 - 0x220000000000LL + 40) >> 43) & 0x3FFLL));
  if ( (a3 & 1) != 0 )
  {
    v12 = MiPageToNode(BugCheckParameter2);
    if ( MiColdPageSizeSupported(v3, *(_QWORD *)(v8 + 16) + 57216LL * v12) )
    {
      v7 = 0;
      MiChangePageHeatImmediate(BugCheckParameter2, (unsigned int)v3, 0LL);
    }
  }
  v9 = 512LL;
  v10 = BugCheckParameter2;
  if ( (unsigned int)v3 > 1 )
  {
    v10 = BugCheckParameter2 & 0xFFFFFFFFFFFFFE00uLL;
  }
  else
  {
    v9 = v6;
  }
  MiUpdateLargePageBitMap(v8, v10, v9, (a3 >> 2) & 4);
  if ( (unsigned int)MiReadyLargePageToFree(BugCheckParameter2, v3, a3) )
  {
    return MiFinishLargePageFree(48 * BugCheckParameter2 - 0x220000000000LL, (a3 & 1) == 0, v7, a3);
  }
  else
  {
    return 0LL;
  }
}
