/*
 * XREFs of NtfsAcquireResourceShared
 * Callers:
 *     NtfsAcquireQuotaControl
 *     NtfsCheckpointVolume
 *     NtfsCommonClose
 *     NtfsCommonWrite
 *     NtfsFastUnlockAll
 *     NtfsFastUnlockAllByKey
 *     NtfsFreeReservedClusters
 *     NtfsLookupRealAllocationInternal
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsReadUsnJournal
 *     NtfsUpdateSmartTrimState
 *     TxfCheckForFloaterDelete
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceShared(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
  {
    a2 = *(_QWORD *)(a2 + 184);
  }
  return ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL), a3);
}
