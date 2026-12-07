/*
 * XREFs of PopFxEndDeviceIRPhaseAccounting
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopFxAccumulateDeviceIRPhaseAccounting
 */

void __fastcall PopFxEndDeviceIRPhaseAccounting(__int64 a1)
{
  KIRQL v2; // al

  v2 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
  if ( qword_140F0C0D0 )
  {
    PopFxAccumulateDeviceIRPhaseAccounting(a1);
  }
  byte_140F0C0D8 = 0;
  KeReleaseSpinLock(&PopCsResiliencyStatsLock, v2);
}
