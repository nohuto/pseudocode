/*
 * XREFs of NtfsAcquireResourceExclusive @ 0x14001D3C0
 * Callers:
 *     NtfsEvalSmartTrimState @ 0x1400CDBE0 (NtfsEvalSmartTrimState.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1400CE848 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsFastUnlockAllByKey @ 0x1400E2E50 (NtfsFastUnlockAllByKey.c)
 *     TxfAllocateTopsRange @ 0x14010F970 (TxfAllocateTopsRange.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsFlushUserStream @ 0x140154170 (NtfsFlushUserStream.c)
 *     TxfDoAddRemoveNameWork @ 0x1401672F8 (TxfDoAddRemoveNameWork.c)
 *     TxfDeleteFile @ 0x14019C988 (TxfDeleteFile.c)
 *     NtfsFlushAndPurgeScb @ 0x1401A9488 (NtfsFlushAndPurgeScb.c)
 *     NtfsFastUnlockAll @ 0x1401F3E00 (NtfsFastUnlockAll.c)
 *     NtfsProcessRollbackStruct @ 0x140205570 (NtfsProcessRollbackStruct.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x140246F20 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsGetNextScb @ 0x14024EBBC (NtfsGetNextScb.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1402684B8 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x14027E03C (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1402A6A04 (TxfRemoveViewIndexEntriesForTransaction.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 184);
  return ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL), a3);
}
