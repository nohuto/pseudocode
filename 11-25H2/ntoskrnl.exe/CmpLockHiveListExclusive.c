/*
 * XREFs of CmpLockHiveListExclusive
 * Callers:
 *     CmpCreateHive
 *     CmpDeleteHive
 *     CmpFinishSystemHivesLoad
 *     CmpJoinClassOfTrust
 *     CmpLoadHiveVolatile
 *     CmpLoadKeyCommon
 *     CmpUnJoinClassOfTrust
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *CmpLockHiveListExclusive()
{
  char *result; // rax
  char *v1; // rbx

  result = (char *)KeAbPreAcquire((__int64)&CmpHiveListHeadLock, 0LL, 0LL);
  v1 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpHiveListHeadLock, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&CmpHiveListHeadLock, result, (__int64)&CmpHiveListHeadLock);
  }
  if ( v1 )
  {
    v1[10] = 1;
  }
  return result;
}
