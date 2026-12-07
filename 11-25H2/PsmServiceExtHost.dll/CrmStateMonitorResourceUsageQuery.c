/*
 * XREFs of CrmStateMonitorResourceUsageQuery
 * Callers:
 *     CrmIsolatedPollingWorkerNpuUsageTimerCallback
 *     CrmStateMonitorResourceUsageLocalPollCSCallback
 *     CrmStateMonitorResourceUsagePoll
 * Callees:
 *     CrmStateMonitorGpuUsageQuery
 *     CrmStateMonitorNpuUsageQuery
 */

int __fastcall CrmStateMonitorResourceUsageQuery(_QWORD *a1, int a2, __int64 *a3)
{
  int result; // eax

  if ( a2 == 29 )
  {
    result = CrmStateMonitorGpuUsageQuery(a1, a3);
  }
  else
  {
    if ( a2 != 43 )
    {
      return -1073741811;
    }
    result = CrmStateMonitorNpuUsageQuery((__int64)a1, (unsigned __int64 *)a3);
  }
  if ( result >= 0 )
  {
    return 0;
  }
  return result;
}
