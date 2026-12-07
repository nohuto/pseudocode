/*
 * XREFs of CmpUnlockHiveList
 * Callers:
 *     CmpBlockHiveWrites
 *     CmpCreateHive
 *     CmpDeleteHive
 *     CmpDoParseKey
 *     CmpFinishSystemHivesLoad
 *     CmpGetLastHive
 *     CmpGetNextActiveHive
 *     CmpGetNextHive
 *     CmpJoinClassOfTrust
 *     CmpLoadHiveVolatile
 *     CmpLoadKeyCommon
 *     CmpUnJoinClassOfTrust
 *     CmpVEExecuteRealStoreParseLogic
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 */

__int64 CmpUnlockHiveList()
{
  signed __int64 v0; // rdx
  ULONG_PTR v1; // rtt

  _m_prefetchw(&CmpHiveListHeadLock);
  v0 = CmpHiveListHeadLock - 16;
  if ( (CmpHiveListHeadLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v0 = 0LL;
  }
  if ( (CmpHiveListHeadLock & 2) != 0
    || (v1 = CmpHiveListHeadLock,
        v1 != _InterlockedCompareExchange64((volatile signed __int64 *)&CmpHiveListHeadLock, v0, CmpHiveListHeadLock)) )
  {
    ExfReleasePushLock(&CmpHiveListHeadLock);
  }
  return KeAbPostRelease((ULONG_PTR)&CmpHiveListHeadLock);
}
