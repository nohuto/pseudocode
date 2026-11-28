/*
 * XREFs of PciDevice_Delay @ 0x140004A78
 * Callers:
 *     PciStallBetweenPmcsrWrites @ 0x140004B4C (PciStallBetweenPmcsrWrites.c)
 *     ExpressWaitForPendingTransactions @ 0x14000A0B4 (ExpressWaitForPendingTransactions.c)
 *     PciBusAttemptPowerResetChildDevice @ 0x140053D7C (PciBusAttemptPowerResetChildDevice.c)
 *     PciAttemptDeviceReset @ 0x140058C48 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x140058E04 (PciAttemptPendingResetRequest.c)
 *     PciFunctionLevelDeviceReset @ 0x140059AC8 (PciFunctionLevelDeviceReset.c)
 *     PciSecondaryBusReset @ 0x14005B260 (PciSecondaryBusReset.c)
 *     PciVirtualization_EnableVirtualization @ 0x140066940 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     PciDevice_GetDelayTime @ 0x140004AD8 (PciDevice_GetDelayTime.c)
 */

__int64 __fastcall PciDevice_Delay(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+18h] BYREF

  Interval.QuadPart = 0LL;
  result = PciDevice_GetDelayTime(a1, a2, &Interval);
  if ( (int)result >= 0 )
  {
    Interval.QuadPart *= -10LL;
    KeDelayExecutionThread(0, 0, &Interval);
    return 0LL;
  }
  return result;
}
