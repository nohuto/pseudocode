/*
 * XREFs of Feature_PfSnTraceTimerRoutineCoalesce__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PfSnStartTraceTimer
 *     PfSnTraceTimerRoutine
 * Callees:
 *     Feature_PfSnTraceTimerRoutineCoalesce__private_IsEnabledFallback
 */

__int64 Feature_PfSnTraceTimerRoutineCoalesce__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PfSnTraceTimerRoutineCoalesce__private_featureState & 0x10) != 0 )
  {
    return Feature_PfSnTraceTimerRoutineCoalesce__private_featureState & 1;
  }
  else
  {
    return Feature_PfSnTraceTimerRoutineCoalesce__private_IsEnabledFallback(
             (unsigned int)Feature_PfSnTraceTimerRoutineCoalesce__private_featureState,
             3LL);
  }
}
