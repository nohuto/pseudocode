/*
 * XREFs of VrpUnlockDiffHiveEntry
 * Callers:
 *     VrpLoadDifferencingHive
 *     VrpUnloadDifferencingHive
 *     VrpWaitForDiffHiveEntryTransitionOwnerToLeave
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

void __fastcall VrpUnlockDiffHiveEntry(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = a1 + 24;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 24));
  }
  KeAbPostRelease(v1);
  KeLeaveCriticalRegion();
}
