/*
 * XREFs of Feature_PlutonDynamicUpgrade__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PopBuildMemoryImageHeader
 * Callees:
 *     Feature_PlutonDynamicUpgrade__private_IsEnabledFallback
 */

__int64 Feature_PlutonDynamicUpgrade__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PlutonDynamicUpgrade__private_featureState & 0x10) != 0 )
  {
    return Feature_PlutonDynamicUpgrade__private_featureState & 1;
  }
  else
  {
    return Feature_PlutonDynamicUpgrade__private_IsEnabledFallback(
             (unsigned int)Feature_PlutonDynamicUpgrade__private_featureState,
             3);
  }
}
