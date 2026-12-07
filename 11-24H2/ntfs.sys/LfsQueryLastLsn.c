/*
 * XREFs of LfsQueryLastLsn
 * Callers:
 *     NtfsAddOpenAttributeForScb
 *     NtfsCheckpointVolume
 *     NtfsDeallocateClusters
 *     NtfsFlushLsnStreams
 *     NtfsGetDeallocatedClusters
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsWriteLog
 *     TxfAddLsnPair
 *     TxfExtendTopsStream
 *     TxfRedoZeroFlushTops
 *     TxfSatisfyFlushForTopsRange
 *     TxfTransMgrAbort
 *     TxfTransWriteLogArray
 * Callees:
 *     LfsReleaseLch
 */

__int64 __fastcall LfsQueryLastLsn(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  __int64 v4; // rbx

  if ( !a1 || *(_WORD *)a1 != 2049 )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v2 = *(_QWORD *)(a1 + 24);
  if ( !v2 )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  v3 = *(_QWORD *)(v2 + 200);
  if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(v3 + 8)
    || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v2 + 208) + 20LL) )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  if ( (*(_DWORD *)(v2 + 428) & 4) != 0 )
  {
    v4 = LfsZeroLsn;
  }
  else
  {
    v4 = *(_QWORD *)v3;
  }
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  }
  return v4;
}
