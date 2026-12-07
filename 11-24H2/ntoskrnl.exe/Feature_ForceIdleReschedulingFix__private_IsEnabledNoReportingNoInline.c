/*
 * XREFs of Feature_ForceIdleReschedulingFix__private_IsEnabledNoReportingNoInline
 * Callers:
 *     ?KiForceIdleParkUnparkProcessor@@YAXPEAU_KPRCB@@E@Z
 * Callees:
 *     Feature_ForceIdleReschedulingFix__private_IsEnabledFallback
 */

__int64 Feature_ForceIdleReschedulingFix__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_ForceIdleReschedulingFix__private_featureState & 2) != 0 )
  {
    return Feature_ForceIdleReschedulingFix__private_featureState & 1;
  }
  else
  {
    return Feature_ForceIdleReschedulingFix__private_IsEnabledFallback(
             (unsigned int)Feature_ForceIdleReschedulingFix__private_featureState,
             0);
  }
}
