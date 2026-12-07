/*
 * XREFs of PopUpdateAcDcState
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopCurrentPowerState
 *     PopDiagTraceAcDcStateChange
 */

char __fastcall PopUpdateAcDcState(int a1)
{
  char v2; // di
  KIRQL v4; // al
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  if ( dword_140F0CECC == a1 )
  {
    return 0;
  }
  v4 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
  dword_140F0CECC = a1;
  KeReleaseSpinLock(&PopCsResiliencyStatsLock, v4);
  v2 = 1;
  PopCurrentPowerState(&v5);
  PopDiagTraceAcDcStateChange(a1, SHIDWORD(v5), SDWORD2(v5));
  return v2;
}
