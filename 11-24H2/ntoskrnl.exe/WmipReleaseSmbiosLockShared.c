/*
 * XREFs of WmipReleaseSmbiosLockShared
 * Callers:
 *     PoBroadcastSystemState
 *     WmipReadSMBiosSysInfo
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 */

void WmipReleaseSmbiosLockShared()
{
  ExReleaseResourceLite(&WmipSMBiosLock);
  KeLeaveCriticalRegion();
}
