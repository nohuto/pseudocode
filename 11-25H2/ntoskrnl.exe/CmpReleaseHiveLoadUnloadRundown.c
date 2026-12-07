/*
 * XREFs of CmpReleaseHiveLoadUnloadRundown
 * Callers:
 *     CmLoadAppKey
 *     CmLoadDifferencingKey
 *     CmLoadKey
 *     CmpInitHiveFromFile
 *     CmpLateUnloadHiveWorker
 *     CmpLazyCommitWorker
 *     CmpLoadHiveVolatile
 *     CmpRefreshHive
 *     CmpSyncNextBackupHive
 *     CmUnloadKey
 *     NtReplaceKey
 * Callees:
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 */

void CmpReleaseHiveLoadUnloadRundown()
{
  ExReleaseRundownProtection_0(&CmpHiveLoadUnloadRundown);
  KeLeaveCriticalRegion();
}
