/*
 * XREFs of PfLockSharedAcquire
 * Callers:
 *     FsRtlLookupPerStreamContextInternal
 *     PfCheckDeprioritizeImage
 *     PfpRpCHashDeleteEntries
 *     PfQuerySuperfetchInformation
 *     PfSnBeginAppLaunch
 *     PfSnGetPrefetchInstructions
 *     PfSnIsHostingApplication
 *     PfSnQueryPrefetcherInformation
 *     VmPinMemoryRange
 *     VmpTracingEnabledCallback
 *     VmUnpinMemoryRange
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

signed __int64 __fastcall PfLockSharedAcquire(volatile signed __int64 *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rbx
  signed __int64 result; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = KeAbPreAcquire((__int64)a1, 0LL, 0LL);
  result = _InterlockedCompareExchange64(a1, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx((signed __int64 *)a1, 0, v3, (__int64)a1);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  return result;
}
