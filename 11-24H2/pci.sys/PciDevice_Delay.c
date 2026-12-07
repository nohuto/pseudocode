/*
 * XREFs of PciDevice_Delay
 * Callers:
 *     ExpressWaitForPendingTransactions
 *     PciAttemptDeviceReset
 *     PciAttemptPendingResetRequest
 *     PciBusAttemptPowerResetChildDevice
 *     PciFunctionLevelDeviceReset
 *     PciSecondaryBusReset
 *     PciStallBetweenPmcsrWrites
 *     PciVirtualization_EnableVirtualization
 * Callees:
 *     PciDevice_GetDelayTime
 */

__int64 __fastcall PciDevice_Delay(__int64 a1, unsigned int a2)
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
