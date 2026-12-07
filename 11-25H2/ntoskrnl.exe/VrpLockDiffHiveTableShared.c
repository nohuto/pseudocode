/*
 * XREFs of VrpLockDiffHiveTableShared
 * Callers:
 *     VrpFindDiffHiveEntryForMountPoint
 *     VrpFindOrCreateDiffHiveEntryForMountPoint
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

signed __int64 VrpLockDiffHiveTableShared()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v1; // rbx
  signed __int64 result; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = KeAbPreAcquire((__int64)&gLoadedDiffHivesLock, 0LL, 0LL);
  result = _InterlockedCompareExchange64((volatile signed __int64 *)&gLoadedDiffHivesLock, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx((signed __int64 *)&gLoadedDiffHivesLock, 0, v1, (__int64)&gLoadedDiffHivesLock);
  }
  if ( v1 )
  {
    *((_BYTE *)v1 + 10) = 1;
  }
  return result;
}
