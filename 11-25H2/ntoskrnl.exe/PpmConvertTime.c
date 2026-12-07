/*
 * XREFs of PpmConvertTime
 * Callers:
 *     PoNotifySystemTimeSet
 *     PopCalculateWakeTimeAdjustment
 *     PopDiagComputeEarlyHiberStats
 *     PopDiagTraceHiberStats
 *     PopPotsLogHibernatePerformance
 *     PopSstDiagInitializeResumeTimer
 *     PoSetProcessorQosV1
 *     PpmConvertTimeFrom
 *     PpmHvSnapPerformanceAccumulation
 *     PpmParkApplyPolicy
 *     PpmParkApplyPolicyEx
 *     PpmPerfSnapDeliveredPerformance
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PpmConvertTime(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  if ( !a1 || !a2 || a2 == a3 )
  {
    return a1;
  }
  if ( is_mul_ok(a1, a3) )
  {
    return a1 * (unsigned __int128)a3 / a2;
  }
  return a3 * (a1 / a2) + a3 * (a1 % a2) / a2;
}
