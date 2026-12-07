/*
 * XREFs of TcpArmGlobalTimer
 * Callers:
 *     TcpReloadRegistryConfig
 * Callees:
 *     RtlUpdateNextExpirationTick
 *     TcpUpdateGlobalTimer
 */

void __fastcall TcpArmGlobalTimer(__int64 a1, int a2)
{
  KIRQL v3; // di

  v3 = KeAcquireSpinLockRaiseToDpc(&TcpGlobalTimerLock);
  if ( a2 )
  {
    RtlUpdateNextExpirationTick(
      &TcpGlobalTimerExpirationTicks,
      a2 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
  }
  else
  {
    TcpGlobalTimerExpirationTicks = 0;
  }
  TcpUpdateGlobalTimer();
  KeReleaseSpinLock(&TcpGlobalTimerLock, v3);
}
