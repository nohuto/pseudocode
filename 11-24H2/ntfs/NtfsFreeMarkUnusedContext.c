/*
 * XREFs of NtfsFreeMarkUnusedContext @ 0x1402478B4
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x140001450 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsEvalSmartTrimState @ 0x1400CDBE0 (NtfsEvalSmartTrimState.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14022F920 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsSendUnusedClustersHint @ 0x1402350E0 (NtfsSendUnusedClustersHint.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x140246F20 (NtfsMarkUnusedContextPostTrimProcessing.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeMarkUnusedContext(PVOID Entry)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)Entry + 3);
  if ( v2 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v2 + 16));
    ExFreeToLookasideListEx(&NtfsDeallocatedClustersLookasideList, *((PVOID *)Entry + 3));
  }
  ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, *((PVOID *)Entry + 4));
  ExFreeToLookasideListEx(&NtfsMarkUnusedContextLookasideList, Entry);
}
