/*
 * XREFs of PopProcessSessionDisplayStateChange
 * Callers:
 *     NtPowerInformation
 *     PopMonitorInvocation
 * Callees:
 *     PopArmIdlePhaseWatchdog
 *     PopDisarmIdlePhaseWatchdog
 *     PopTriggerMonitorPowerEvent
 *     TtmIsEnabled
 */

__int64 __fastcall PopProcessSessionDisplayStateChange(char a1, int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a1 )
  {
    PopDisarmIdlePhaseWatchdog();
  }
  else
  {
    PopArmIdlePhaseWatchdog(a2);
  }
  if ( !TtmIsEnabled() )
  {
    return (unsigned int)PopTriggerMonitorPowerEvent(a1, a2);
  }
  return v2;
}
