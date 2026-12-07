/*
 * XREFs of HvUnlockHiveFlusherShared
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmpAssignKeySecurity
 *     CmpCreateChild
 *     CmpCreateHive
 *     CmpCreateHiveRootCell
 *     CmpCreateTombstone
 *     CmpDoLocalizeNextHive
 *     CmpDoParseKey
 *     CmpInitCmRM
 *     CmpLoadHiveThread
 *     CmpPromoteKey
 *     CmpRecoverFlushProtocolStateFromFiles
 *     CmpRefreshHive
 *     CmpRemoveHiveFromNamespace
 *     CmpReorganizeHive
 *     CmpSetKeySecurity
 *     CmpTrimHive
 *     CmpUndoDeleteKeyForTrans
 *     CmpUpdateHiveRootCellFlags
 *     CmpVEExecuteOpenLogic
 *     CmQueryMultipleValueKey
 *     CmRestoreKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 */

__int64 __fastcall HvUnlockHiveFlusherShared(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = a1 + 72;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 72), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v1);
  }
  return KeAbPostRelease(v1);
}
