/*
 * XREFs of PciStallBetweenPmcsrWrites
 * Callers:
 *     PciDeviceWaitWakeCancel
 *     PciPowerUpDeviceTimerCallback
 * Callees:
 *     PciDevice_Delay
 */

__int64 __fastcall PciStallBetweenPmcsrWrites(__int64 a1)
{
  if ( KeGetCurrentIrql() >= 2u )
  {
    return 3221225688LL;
  }
  PciDevice_Delay(a1, 7u);
  return 0LL;
}
