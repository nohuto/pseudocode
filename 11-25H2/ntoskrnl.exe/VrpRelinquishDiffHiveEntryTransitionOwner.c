/*
 * XREFs of VrpRelinquishDiffHiveEntryTransitionOwner
 * Callers:
 *     VrpLoadDifferencingHive
 *     VrpUnloadDifferencingHive
 * Callees:
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     KeWakeWaitChain
 */

void __fastcall VrpRelinquishDiffHiveEntryTransitionOwner(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = a1 + 40;
  *(_QWORD *)(a1 + 40) = 0LL;
  KeWakeWaitChain((_QWORD *)(a1 + 48), 0LL, 0);
  KeAbPostRelease(v1);
  KeLeaveCriticalRegion();
}
