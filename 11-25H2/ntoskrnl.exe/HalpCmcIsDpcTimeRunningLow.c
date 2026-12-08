/*
 * XREFs of HalpCmcIsDpcTimeRunningLow
 * Callers:
 *     HalpCmcPollProcessor
 * Callees:
 *     <none>
 */

char __fastcall HalpCmcIsDpcTimeRunningLow(_KDPC_WATCHDOG_INFORMATION *a1)
{
  ULONG DpcWatchdogLimit; // eax
  char v2; // r8
  ULONG DpcTimeLimit; // ecx

  DpcWatchdogLimit = a1->DpcWatchdogLimit;
  v2 = 0;
  if ( DpcWatchdogLimit )
  {
    v2 = a1->DpcWatchdogCount < 50 * DpcWatchdogLimit / 0x64;
  }
  DpcTimeLimit = a1->DpcTimeLimit;
  if ( DpcTimeLimit && a1->DpcTimeCount < 50 * DpcTimeLimit / 0x64 )
  {
    return 1;
  }
  return v2;
}
