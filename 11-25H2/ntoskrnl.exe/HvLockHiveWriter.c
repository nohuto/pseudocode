/*
 * XREFs of HvLockHiveWriter
 * Callers:
 *     CmFreezeRegistry
 *     CmpCreateHive
 *     CmpCreateHiveRootCell
 *     CmpDoLocalizeNextHive
 *     CmpFlushHive
 *     CmpInitCmRM
 *     CmpLoadHiveThread
 *     CmpMarkEntireIndexDirty
 *     CmpMountPreloadedHives
 *     CmpRecoverFlushProtocolStateFromFiles
 *     CmpRefreshHive
 *     CmpReorganizeHive
 *     CmpTransMgrPrepare
 *     CmpTransMgrSyncHive
 *     CmpTrimHive
 *     CmThawRegistry
 *     HvAllocateCell
 *     HvFoldBackDirtyData
 *     HvFreeCell
 *     HvIsRangeDirty
 *     HvMarkCellDirty
 *     HvpDoAllocateCell
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall HvLockHiveWriter(__int64 a1)
{
  unsigned __int64 *v1; // rdi
  char *result; // rax
  char *v3; // rbx

  v1 = (unsigned __int64 *)(a1 + 80);
  result = (char *)KeAbPreAcquire(a1 + 80, 0LL, 0LL);
  v3 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v1, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(v1, result, (__int64)v1);
  }
  if ( v3 )
  {
    v3[10] = 1;
  }
  return result;
}
