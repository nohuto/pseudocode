/*
 * XREFs of IPSecInitializeNsConnectionModule @ 0x1402691D0
 * Callers:
 *     IPSecInitAllModules @ 0x1402653C0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpCreateFastRWLock @ 0x14011FF58 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     WfpCreateLookasideListSimple @ 0x140174168 (WfpCreateLookasideListSimple.c)
 *     IPSecCreateHashTable @ 0x14026A0EC (IPSecCreateHashTable.c)
 */

__int64 __fastcall IPSecInitializeNsConnectionModule(_DWORD *a1)
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpCreateFastRWLock(&gNsConnDbLock);
  if ( !FastRWLock )
  {
    WfpCreateLookasideListSimple(&gIPSecConnentryLookaside, 0x98uLL, 0x65736349u);
    *a1 = 1;
    word_14022D684 = -2;
    FastRWLock = IPSecCreateHashTable(
                   0LL,
                   IPSecNsConnWireInfoHashCalculationCallback,
                   IPSecNsConnWireInfoLookupComparisonCallback,
                   &IPSecNsConnectionWireInfoHashTable);
    if ( !FastRWLock )
      FastRWLock = IPSecCreateHashTable(
                     1LL,
                     IPSecNsConnHostInfoHashCalculationCallback,
                     IPSecNsConnHostInfoLookupComparisonCallback,
                     &IPSecNsConnectionHostInfoHashTable);
  }
  if ( FastRWLock )
    WfpReportErrorIPSec(FastRWLock, "IPSecInitializeNsConnectionModule", 162LL);
  return FastRWLock;
}
