/*
 * XREFs of PopAcquireUmpoPushLock
 * Callers:
 *     PopUmpoProcessMessage
 *     PopUmpoSendPowerMessage
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

char *__fastcall PopAcquireUmpoPushLock(char a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v2; // rdi
  char *result; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( a1 )
  {
    result = (char *)KeAbPreAcquire((__int64)&PopUmpoPushLock, 0LL, 0LL);
    v2 = (__int64 *)result;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&PopUmpoPushLock, 0LL) )
    {
      result = (char *)ExfAcquirePushLockExclusiveEx(&PopUmpoPushLock, result, (__int64)&PopUmpoPushLock);
    }
  }
  else
  {
    v2 = KeAbPreAcquire((__int64)&PopUmpoPushLock, 0LL, 0LL);
    result = (char *)_InterlockedCompareExchange64((volatile signed __int64 *)&PopUmpoPushLock, 17LL, 0LL);
    if ( result )
    {
      result = (char *)ExfAcquirePushLockSharedEx((signed __int64 *)&PopUmpoPushLock, 0, v2, (__int64)&PopUmpoPushLock);
    }
  }
  if ( v2 )
  {
    *((_BYTE *)v2 + 10) = 1;
  }
  return result;
}
