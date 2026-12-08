/*
 * XREFs of ExpUnlockHandleTableExclusive
 * Callers:
 *     ExDisableHandleTracing
 *     ExEnableHandleExceptions
 *     ExEnableHandleTracing
 *     ExEnableRaiseUMExceptionOnInvalidHandleClose
 *     PspApplyMitigationOptions
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall ExpUnlockHandleTableExclusive(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = a1 + 56;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 56), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 56));
  }
  KeAbPostRelease(v1);
  return KeLeaveCriticalRegionThread();
}
