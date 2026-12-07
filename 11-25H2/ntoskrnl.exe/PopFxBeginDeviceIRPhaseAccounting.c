/*
 * XREFs of PopFxBeginDeviceIRPhaseAccounting
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall PopFxBeginDeviceIRPhaseAccounting(__int64 a1)
{
  KIRQL v2; // di

  v2 = KeAcquireSpinLockRaiseToDpc(&PopFxGlobalDeviceAccountingLock);
  KxAcquireSpinLock(&PopCsResiliencyStatsLock);
  byte_140F0D338 = 1;
  if ( PopFxGlobalDeviceAccountingInfo )
  {
    qword_140F0D330 = a1;
  }
  KxReleaseSpinLock((volatile signed __int64 *)&PopCsResiliencyStatsLock);
  KeReleaseSpinLock(&PopFxGlobalDeviceAccountingLock, v2);
}
