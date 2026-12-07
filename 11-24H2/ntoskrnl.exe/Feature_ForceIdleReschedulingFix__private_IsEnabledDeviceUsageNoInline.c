/*
 * XREFs of Feature_ForceIdleReschedulingFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 * Callees:
 *     Feature_ForceIdleReschedulingFix__private_IsEnabledFallback
 */

__int64 Feature_ForceIdleReschedulingFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ForceIdleReschedulingFix__private_featureState & 0x10) != 0 )
  {
    return Feature_ForceIdleReschedulingFix__private_featureState & 1;
  }
  else
  {
    return Feature_ForceIdleReschedulingFix__private_IsEnabledFallback(
             (unsigned int)Feature_ForceIdleReschedulingFix__private_featureState,
             3);
  }
}
