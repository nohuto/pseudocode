/*
 * XREFs of Feature_PlutonDynamicUpgradeStxTpmEnabledFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PopBuildMemoryImageHeader
 * Callees:
 *     Feature_PlutonDynamicUpgradeStxTpmEnabledFix__private_IsEnabledFallback
 */

__int64 Feature_PlutonDynamicUpgradeStxTpmEnabledFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PlutonDynamicUpgradeStxTpmEnabledFix__private_featureState & 0x10) != 0 )
  {
    return Feature_PlutonDynamicUpgradeStxTpmEnabledFix__private_featureState & 1;
  }
  else
  {
    return Feature_PlutonDynamicUpgradeStxTpmEnabledFix__private_IsEnabledFallback(
             (unsigned int)Feature_PlutonDynamicUpgradeStxTpmEnabledFix__private_featureState,
             3);
  }
}
