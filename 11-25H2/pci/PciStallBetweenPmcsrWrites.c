/*
 * XREFs of PciStallBetweenPmcsrWrites @ 0x140004B4C
 * Callers:
 *     PciDeviceWaitWakeCancel @ 0x140005CC0 (PciDeviceWaitWakeCancel.c)
 *     PciPowerUpDeviceTimerCallback @ 0x14000D080 (PciPowerUpDeviceTimerCallback.c)
 * Callees:
 *     PciDevice_Delay @ 0x140004A78 (PciDevice_Delay.c)
 */

__int64 __fastcall PciStallBetweenPmcsrWrites(__int64 a1)
{
  if ( KeGetCurrentIrql() >= 2u )
    return 3221225688LL;
  PciDevice_Delay(a1, 7LL);
  return 0LL;
}
