/*
 * XREFs of NtfsFreeMarkUnusedContext
 * Callers:
 *     NtfsEvalSmartTrimState
 *     NtfsFreeRecentlyDeallocated
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsSendUnusedClustersHint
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
