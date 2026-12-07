/*
 * XREFs of CrmStateRoutineConnectedStandby
 * Callers:
 *     CrmComparisonRoutineConnectedStandby
 *     CrmComparisonRoutineConnectedStandbyOff
 *     CrmStateMonitorCPUUsageCSCallback
 *     CrmStateMonitorDelayedCsCallback
 *     CrmStateMonitorDisconnectedStandbyCallback
 *     CrmStateMonitorResourceUsageIsolatedPollCSCallback
 *     CrmStateMonitorResourceUsageLocalPollCSCallback
 *     CrmStateMonitorSystemDiskUsageCSCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall CrmStateRoutineConnectedStandby(_DWORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *a1 )
  {
    if ( *a1 != -1 )
    {
      return 1LL;
    }
  }
  return result;
}
