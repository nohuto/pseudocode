/*
 * XREFs of TcpArmGlobalTimer @ 0x140117E64
 * Callers:
 *     TcpReloadRegistryConfig @ 0x14014B1D0 (TcpReloadRegistryConfig.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1400B69F4 (RtlUpdateNextExpirationTick.c)
 *     TcpUpdateGlobalTimer @ 0x140117FBC (TcpUpdateGlobalTimer.c)
 */

void __fastcall TcpArmGlobalTimer(__int64 a1, int a2)
{
  KIRQL v3; // di

  v3 = KeAcquireSpinLockRaiseToDpc(&TcpGlobalTimerLock);
  if ( a2 )
    RtlUpdateNextExpirationTick(&TcpGlobalTimerExpirationTicks, a2 + MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  else
    TcpGlobalTimerExpirationTicks = 0;
  TcpUpdateGlobalTimer();
  KeReleaseSpinLock(&TcpGlobalTimerLock, v3);
}
