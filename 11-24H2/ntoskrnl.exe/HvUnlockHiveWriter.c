/*
 * XREFs of HvUnlockHiveWriter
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
 *     HvpMarkCellDirty
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

__int64 __fastcall HvUnlockHiveWriter(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = a1 + 80;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 80));
  }
  return KeAbPostRelease(v1);
}
