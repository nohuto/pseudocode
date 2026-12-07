/*
 * XREFs of Feature_Servicing_Kernel_ClockTickIdleEstimateFix__private_IsEnabledNoReportingNoInline
 * Callers:
 *     KeEstimateClockTickDuration
 *     KePrepareClockTimerForIdle
 *     KiCheckForTimerExpiration
 *     KiSetClockTimerKTimerDeadlines
 *     KiUpdateTime
 * Callees:
 *     Feature_Servicing_Kernel_ClockTickIdleEstimateFix__private_IsEnabledFallback
 */

__int64 Feature_Servicing_Kernel_ClockTickIdleEstimateFix__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_Servicing_Kernel_ClockTickIdleEstimateFix__private_featureState & 2) != 0 )
  {
    return Feature_Servicing_Kernel_ClockTickIdleEstimateFix__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_Kernel_ClockTickIdleEstimateFix__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_Kernel_ClockTickIdleEstimateFix__private_featureState,
             0);
  }
}
