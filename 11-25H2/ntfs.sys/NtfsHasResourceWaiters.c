/*
 * XREFs of NtfsHasResourceWaiters
 * Callers:
 *     NtfsConsolidateAllFileRecords
 *     NtfsScanEntireBitmap
 * Callees:
 *     <none>
 */

bool __fastcall NtfsHasResourceWaiters(__int64 a1)
{
  return ExGetExclusiveWaiterCount((PERESOURCE)(*(_QWORD *)(a1 + 104) + 64LL))
      || ExGetSharedWaiterCount((PERESOURCE)(*(_QWORD *)(a1 + 104) + 64LL)) != 0;
}
