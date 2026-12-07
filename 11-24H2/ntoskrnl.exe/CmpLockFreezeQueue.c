/*
 * XREFs of CmpLockFreezeQueue
 * Callers:
 *     CmpLockRegistryFreezeAware
 *     CmThawRegistry
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *CmpLockFreezeQueue()
{
  char *result; // rax
  char *v1; // rbx

  result = (char *)KeAbPreAcquire((__int64)&CmpFreezeListLock, 0LL, 0LL);
  v1 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpFreezeListLock, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&CmpFreezeListLock, result, (__int64)&CmpFreezeListLock);
  }
  if ( v1 )
  {
    v1[10] = 1;
  }
  return result;
}
