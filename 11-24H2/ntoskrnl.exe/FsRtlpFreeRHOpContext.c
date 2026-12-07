/*
 * XREFs of FsRtlpFreeRHOpContext
 * Callers:
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpOplockFsctrlInternal
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     FsRtlUninitializeOplock
 * Callees:
 *     ExFreePoolWithTag
 *     FsRtlpSyncWithAckTimeout
 */

void __fastcall FsRtlpFreeRHOpContext(PVOID *P, char a2)
{
  if ( a2 )
  {
    FsRtlpSyncWithAckTimeout(P + 11);
  }
  ExFreePoolWithTag(P, 0);
}
