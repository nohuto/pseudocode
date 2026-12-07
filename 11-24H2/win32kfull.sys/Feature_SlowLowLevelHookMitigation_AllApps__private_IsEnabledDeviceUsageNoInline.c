/*
 * XREFs of Feature_SlowLowLevelHookMitigation_AllApps__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?IsSlowLowLevelHookMitigationEligible@@YA_NPEBUtagTHREADINFO@@@Z
 * Callees:
 *     Feature_SlowLowLevelHookMitigation_AllApps__private_IsEnabledFallback
 */

__int64 Feature_SlowLowLevelHookMitigation_AllApps__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SlowLowLevelHookMitigation_AllApps__private_featureState & 0x10) != 0 )
  {
    return Feature_SlowLowLevelHookMitigation_AllApps__private_featureState & 1;
  }
  else
  {
    return Feature_SlowLowLevelHookMitigation_AllApps__private_IsEnabledFallback(
             (unsigned int)Feature_SlowLowLevelHookMitigation_AllApps__private_featureState,
             3);
  }
}
