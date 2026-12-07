/*
 * XREFs of PspAcquireSyscallProviderRegistrationLockExclusive
 * Callers:
 *     PspDestroySyscallProvider
 *     PsRegisterSyscallProvider
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *PspAcquireSyscallProviderRegistrationLockExclusive()
{
  struct _KTHREAD *CurrentThread; // rax
  char *result; // rax
  char *v2; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  result = (char *)KeAbPreAcquire((__int64)&PspSyscallProviderRegistrationLock, 0LL, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&PspSyscallProviderRegistrationLock, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(
                       &PspSyscallProviderRegistrationLock,
                       result,
                       (__int64)&PspSyscallProviderRegistrationLock);
  }
  if ( v2 )
  {
    v2[10] = 1;
  }
  return result;
}
