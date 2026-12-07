/*
 * XREFs of CmpDestroyHive
 * Callers:
 *     CmLoadKey
 *     CmpCreateEmptyHiveClone
 *     CmpCreateHive
 *     CmpFlushBackupHive
 *     CmpFreeAllMemory
 *     CmpHiveCacheEntryCleanup
 *     CmpHiveCachePopulateHiveEntryThread
 *     CmpLoadHiveVolatile
 *     CmpLoadKeyCommon
 *     CmpRefreshHive
 *     CmpReorganizeHive
 *     CmReplaceKey
 *     CmRestoreKey
 *     CmSaveKey
 *     CmSaveMergedKeys
 * Callees:
 *     CmpCmdHiveClose
 *     CmpDereferenceHive
 *     CmpDestroySecurityCache
 *     CmpUnJoinClassOfTrust
 *     CmpVERemoveHiveFromSIDMappingTable
 *     CmpVolumeContextDecrementRefCount
 *     HvHiveCleanup
 */

void __fastcall CmpDestroyHive(__int64 a1)
{
  struct _PRIVILEGE_SET *v2; // rcx

  CmpDestroySecurityCache(a1);
  CmpUnJoinClassOfTrust(a1);
  CmpVERemoveHiveFromSIDMappingTable(a1);
  HvHiveCleanup(a1);
  CmpCmdHiveClose(a1);
  v2 = *(struct _PRIVILEGE_SET **)(a1 + 4792);
  if ( v2 )
  {
    CmpVolumeContextDecrementRefCount(v2);
  }
  CmpDereferenceHive(a1);
}
