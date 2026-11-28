/*
 * XREFs of NtfsHasResourceWaiters @ 0x140034570
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsScanEntireBitmap @ 0x140176C00 (NtfsScanEntireBitmap.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsHasResourceWaiters(__int64 a1)
{
  return ExGetExclusiveWaiterCount((PERESOURCE)(*(_QWORD *)(a1 + 104) + 64LL))
      || ExGetSharedWaiterCount((PERESOURCE)(*(_QWORD *)(a1 + 104) + 64LL)) != 0;
}
