/*
 * XREFs of Feature_PlutonMdsMeasurement__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PopBuildMemoryImageHeader
 * Callees:
 *     Feature_PlutonMdsMeasurement__private_IsEnabledFallback
 */

__int64 Feature_PlutonMdsMeasurement__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PlutonMdsMeasurement__private_featureState & 0x10) != 0 )
  {
    return Feature_PlutonMdsMeasurement__private_featureState & 1;
  }
  else
  {
    return Feature_PlutonMdsMeasurement__private_IsEnabledFallback(
             (unsigned int)Feature_PlutonMdsMeasurement__private_featureState,
             3);
  }
}
