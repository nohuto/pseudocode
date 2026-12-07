/*
 * XREFs of MiLockDynamicMemoryNestedExclusive
 * Callers:
 *     MiAcquireAddMemoryLocks
 *     MiNodeZeroConductor
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *MiLockDynamicMemoryNestedExclusive()
{
  char *result; // rax
  char *v1; // rbx

  result = (char *)KeAbPreAcquire((__int64)&qword_140E38E40, 0LL, 0LL);
  v1 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E38E40, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&qword_140E38E40, result, (__int64)&qword_140E38E40);
  }
  if ( v1 )
  {
    v1[10] = 1;
  }
  return result;
}
