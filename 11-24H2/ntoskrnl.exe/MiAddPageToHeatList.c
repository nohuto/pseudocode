/*
 * XREFs of MiAddPageToHeatList
 * Callers:
 *     MiAllocateLargeZeroPages
 *     MiChangePageHeatImmediate
 *     MiCoalesceFreeLargePages
 *     MiGetLargePage
 *     MiGetLargePageChain
 *     MiGetPerfectColorHeadPage
 *     MiReplenishPageSlist
 *     MiSplitDirectMapPage
 *     MiUpdatePfnForPrefetchByPte
 *     MiWalkEntireImage
 *     MiZeroPageMakeHot
 * Callees:
 *     MiAddPageToHeatRanges
 *     MiIssuePageHeatList
 */

char __fastcall MiAddPageToHeatList(unsigned int *a1, __int64 a2, int a3)
{
  int v4; // eax
  unsigned __int64 v5; // rdx
  _QWORD *v6; // r8
  unsigned __int64 v7; // r9

  v4 = MiAddPageToHeatRanges(a1, a2, a3);
  if ( v4 )
  {
    LOBYTE(v4) = MiIssuePageHeatList(a1, v5, v6, v7);
  }
  return v4;
}
