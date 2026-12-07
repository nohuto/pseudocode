/*
 * XREFs of RtlpUnregisterLockedMemoryZone
 * Callers:
 *     RtlDestroyMemoryZone
 *     RtlUnlockMemoryZone
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     RtlUnlockModuleSection
 */

void RtlpUnregisterLockedMemoryZone()
{
  RtlAcquireSRWLockExclusive(&RtlpMemoryZoneLock);
  if ( !--RtlpLockedMemoryZoneCount )
  {
    RtlUnlockModuleSection(RtlAllocateMemoryZone);
  }
  RtlReleaseSRWLockExclusive(&RtlpMemoryZoneLock);
}
