/*
 * XREFs of CmpLockHiveListShared
 * Callers:
 *     CmpBlockHiveWrites
 *     CmpDoParseKey
 *     CmpGetLastHive
 *     CmpGetNextActiveHive
 *     CmpGetNextHive
 *     CmpVEExecuteRealStoreParseLogic
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

signed __int64 CmpLockHiveListShared()
{
  __int64 *v0; // rbx
  signed __int64 result; // rax

  v0 = KeAbPreAcquire((__int64)&CmpHiveListHeadLock, 0LL, 0LL);
  result = _InterlockedCompareExchange64((volatile signed __int64 *)&CmpHiveListHeadLock, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx((signed __int64 *)&CmpHiveListHeadLock, 0, v0, (__int64)&CmpHiveListHeadLock);
  }
  if ( v0 )
  {
    *((_BYTE *)v0 + 10) = 1;
  }
  return result;
}
