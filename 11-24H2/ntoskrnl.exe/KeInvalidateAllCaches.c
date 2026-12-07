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
  __int64 v2; // rdx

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
      KiIpiSendRequest((__int64)CurrentPrcb, 1, 0LL, 0LL, 6LL);
      __wbinvd();
      KiIpiWaitForRequestBarrier((__int64)CurrentPrcb);
    }
    _InterlockedIncrement(&KiCacheFlushTimeStamp);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v2) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
  }
  __writecr8(CurrentIrql);
  return 1;
}
