/*
 * XREFs of VrpLockDiffHiveTableExclusive
 * Callers:
 *     VrpDereferenceDiffHiveEntry
 *     VrpFindOrCreateDiffHiveEntryForMountPoint
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *VrpLockDiffHiveTableExclusive()
{
  struct _KTHREAD *CurrentThread; // rax
  char *result; // rax
  char *v2; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  result = (char *)KeAbPreAcquire((__int64)&gLoadedDiffHivesLock, 0LL, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&gLoadedDiffHivesLock, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&gLoadedDiffHivesLock, result, (__int64)&gLoadedDiffHivesLock);
  }
  if ( v2 )
  {
    v2[10] = 1;
  }
  return result;
}
