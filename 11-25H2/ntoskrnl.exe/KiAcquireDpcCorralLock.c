/*
 * XREFs of KiAcquireDpcCorralLock
 * Callers:
 *     KeGenericCallDpcEx
 *     KiGenericCallDpcInitiatorWorker
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *KiAcquireDpcCorralLock()
{
  struct _KTHREAD *CurrentThread; // rax
  char *result; // rax
  char *v2; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  result = (char *)KeAbPreAcquire((__int64)&KiDpcCorralLock, 0LL, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&KiDpcCorralLock, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&KiDpcCorralLock, result, (__int64)&KiDpcCorralLock);
  }
  if ( v2 )
  {
    v2[10] = 1;
  }
  return result;
}
