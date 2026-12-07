/*
 * XREFs of PspLockProcessThreadListShared
 * Callers:
 *     PspEnableProcessOptionalXStateFeatures
 *     PspNotifyProcessEffectiveIoLimitChanged
 *     PsQueryProcessEnergyValues
 *     PsQueryTotalCycleTimeProcess
 *     PsUpdateSvmProcessPasidAllThreads
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

signed __int64 __fastcall PspLockProcessThreadListShared(__int64 a1, __int64 a2)
{
  volatile signed __int64 *v2; // rdi
  __int64 *v3; // rbx
  signed __int64 result; // rax

  --*(_WORD *)(a2 + 484);
  v2 = (volatile signed __int64 *)(a1 + 1504);
  v3 = KeAbPreAcquire(a1 + 1504, 0LL, 0LL);
  result = _InterlockedCompareExchange64(v2, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx((signed __int64 *)v2, 0, v3, (__int64)v2);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  return result;
}
