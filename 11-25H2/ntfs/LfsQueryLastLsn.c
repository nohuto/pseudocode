/*
 * XREFs of LfsQueryLastLsn @ 0x1401D82E0
 * Callers:
 *     TxfExtendTopsStream @ 0x140054614 (TxfExtendTopsStream.c)
 *     TxfSatisfyFlushForTopsRange @ 0x140111504 (TxfSatisfyFlushForTopsRange.c)
 *     TxfRedoZeroFlushTops @ 0x14011BCC0 (TxfRedoZeroFlushTops.c)
 *     NtfsDeallocateClusters @ 0x140136380 (NtfsDeallocateClusters.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAddOpenAttributeForScb @ 0x1401D7FF0 (NtfsAddOpenAttributeForScb.c)
 *     NtfsGetDeallocatedClusters @ 0x1401D83D0 (NtfsGetDeallocatedClusters.c)
 *     TxfAddLsnPair @ 0x1401D8B8C (TxfAddLsnPair.c)
 *     TxfTransWriteLogArray @ 0x1401D8CFC (TxfTransWriteLogArray.c)
 *     NtfsFlushLsnStreams @ 0x1401F9F40 (NtfsFlushLsnStreams.c)
 *     NtfsCheckpointVolume @ 0x14022B850 (NtfsCheckpointVolume.c)
 *     TxfTransMgrAbort @ 0x14026208C (TxfTransMgrAbort.c)
 * Callees:
 *     LfsReleaseLch @ 0x140020020 (LfsReleaseLch.c)
 */

__int64 __fastcall LfsQueryLastLsn(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  __int64 v4; // rbx

  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v2 = *(_QWORD *)(a1 + 24);
  if ( !v2 )
    ExRaiseStatus(-1073741790);
  v3 = *(_QWORD *)(v2 + 200);
  if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(v3 + 8)
    || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v2 + 208) + 20LL) )
  {
    ExRaiseStatus(-1073741790);
  }
  if ( (*(_DWORD *)(v2 + 428) & 4) != 0 )
    v4 = LfsZeroLsn;
  else
    v4 = *(_QWORD *)v3;
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v4;
}
