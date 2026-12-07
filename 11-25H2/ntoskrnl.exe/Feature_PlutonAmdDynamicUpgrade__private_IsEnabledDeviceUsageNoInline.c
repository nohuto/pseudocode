/*
 * XREFs of Feature_PlutonAmdDynamicUpgrade__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PopBuildMemoryImageHeader
 * Callees:
 *     Feature_PlutonAmdDynamicUpgrade__private_IsEnabledFallback
 */

__int64 Feature_PlutonAmdDynamicUpgrade__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PlutonAmdDynamicUpgrade__private_featureState & 0x10) != 0 )
  {
    return Feature_PlutonAmdDynamicUpgrade__private_featureState & 1;
  }
  else
  {
    return Feature_PlutonAmdDynamicUpgrade__private_IsEnabledFallback(
             (unsigned int)Feature_PlutonAmdDynamicUpgrade__private_featureState,
             3);
  }
}
