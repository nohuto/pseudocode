/*
 * XREFs of Feature_PlutonNVDynamicUpgrade__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PopBuildMemoryImageHeader
 * Callees:
 *     Feature_PlutonNVDynamicUpgrade__private_IsEnabledFallback
 */

__int64 Feature_PlutonNVDynamicUpgrade__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PlutonNVDynamicUpgrade__private_featureState & 0x10) != 0 )
  {
    return Feature_PlutonNVDynamicUpgrade__private_featureState & 1;
  }
  else
  {
    return Feature_PlutonNVDynamicUpgrade__private_IsEnabledFallback(
             (unsigned int)Feature_PlutonNVDynamicUpgrade__private_featureState,
             3);
  }
}
