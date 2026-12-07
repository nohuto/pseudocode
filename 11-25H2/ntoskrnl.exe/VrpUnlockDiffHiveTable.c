/*
 * XREFs of VrpUnlockDiffHiveTable
 * Callers:
 *     VrpDereferenceDiffHiveEntry
 *     VrpFindDiffHiveEntryForMountPoint
 *     VrpFindOrCreateDiffHiveEntryForMountPoint
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

void VrpUnlockDiffHiveTable()
{
  signed __int64 v0; // rdx
  ULONG_PTR v1; // rtt

  _m_prefetchw(&gLoadedDiffHivesLock);
  v0 = gLoadedDiffHivesLock - 16;
  if ( (gLoadedDiffHivesLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v0 = 0LL;
  }
  if ( (gLoadedDiffHivesLock & 2) != 0
    || (v1 = gLoadedDiffHivesLock,
        v1 != _InterlockedCompareExchange64((volatile signed __int64 *)&gLoadedDiffHivesLock, v0, gLoadedDiffHivesLock)) )
  {
    ExfReleasePushLock(&gLoadedDiffHivesLock);
  }
  KeAbPostRelease((ULONG_PTR)&gLoadedDiffHivesLock);
  KeLeaveCriticalRegion();
}
