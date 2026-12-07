/*
 * XREFs of Feature_SuspendThread2__private_IsEnabledNoReportingNoInline
 * Callers:
 *     RtlEnableHeapGC
 *     RtlWow64ChangeProcessState
 *     RtlWow64ChangeThreadState
 *     RtlWow64SuspendThread
 * Callees:
 *     Feature_SuspendThread2__private_IsEnabledFallback
 */

__int64 Feature_SuspendThread2__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_SuspendThread2__private_featureState & 2) != 0 )
  {
    return Feature_SuspendThread2__private_featureState & 1;
  }
  else
  {
    return Feature_SuspendThread2__private_IsEnabledFallback(
             (unsigned int)Feature_SuspendThread2__private_featureState,
             0);
  }
}
