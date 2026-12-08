/*
 * XREFs of KeInvalidateAllCaches
 * Callers:
 *     KeFlushIoBuffers
 *     KeInvalidateRangeAllCaches
 *     KeInvalidateRangeAllCachesNoIpi
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiFlushCachedIoPfnRange
 *     MiFlushCacheForAttributeChange
 *     MiFlushCacheRange
 *     MiInitializeCacheFlushing
 *     MiRemovePhysicalMemoryBatchComplete
 * Callees:
 *     KiIpiSendRequest
 *     KiIpiWaitForRequestBarrier
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxSetTimeStampBusy
 */

BOOLEAN KeInvalidateAllCaches(void)
{
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // rdi

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( KxSetTimeStampBusy(&KiCacheFlushTimeStamp) )
  {
    if ( (unsigned int)KeNumberProcessors_0 <= 1 )
    {
      __wbinvd();
    }
    else
    {
      KiIpiSendRequest(CurrentPrcb, 1, 0LL, 0LL, 6LL);
      __wbinvd();
      KiIpiWaitForRequestBarrier(CurrentPrcb);
    }
    _InterlockedIncrement(&KiCacheFlushTimeStamp);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return 1;
}
