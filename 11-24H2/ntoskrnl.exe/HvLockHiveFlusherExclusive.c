/*
 * XREFs of HvLockHiveFlusherExclusive
 * Callers:
 *     CmDumpKeyToFile
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpBlockHiveWrites
 *     CmpBlockTwoHiveWrites
 *     CmpDoParseKey
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushBackupHive
 *     CmpFlushHive
 *     CmpLoadHiveThread
 *     CmpLockKcbStackFlusherLocksExclusive
 *     CmpMountPreloadedHives
 *     CmpRecheckHiveVolumePolicy
 *     CmpTransMgrPrepare
 *     CmpTransMgrSyncHive
 *     CmpVEExecuteRealStoreParseLogic
 *     CmReplaceKey
 *     CmSaveMergedKeys
 *     CmShutdownSystem1
 *     HvpFinishPrimaryWrite
 *     HvpMakeHiveReadOnly
 *     NtCompressKey
 * Callees:
 *     CmpVolumeManagerLockContextListExclusive
 */

char *__fastcall HvLockHiveFlusherExclusive(__int64 a1)
{
  return CmpVolumeManagerLockContextListExclusive((unsigned __int64 *)(a1 + 72));
}
