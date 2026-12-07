/*
 * XREFs of CcAcquireBcbLockAndVacbLock
 * Callers:
 *     CcDereferenceFileOffset
 *     CcExtendVacbArray
 *     CcPinFileData
 *     CcUnmapInactiveViewsInternal
 *     CcUnmapVacbArray
 * Callees:
 *     ExAcquireFastMutex
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall CcAcquireBcbLockAndVacbLock(int a1, __int64 a2)
{
  unsigned __int64 *v3; // rdi
  char *result; // rax
  char *v5; // rbx

  if ( a1 )
  {
    ExAcquireFastMutex((PKGUARDED_MUTEX)(a2 + 288));
  }
  v3 = (unsigned __int64 *)(a2 + 104);
  result = (char *)KeAbPreAcquire((__int64)v3, 0LL, 0LL);
  v5 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(v3, result, (__int64)v3);
  }
  if ( v5 )
  {
    v5[10] = 1;
  }
  return result;
}
