/*
 * XREFs of Feature_2928308536__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Register_GetExtendedCapabilityTotalSize
 * Callees:
 *     Feature_2928308536__private_IsEnabledFallback
 */

__int64 Feature_2928308536__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2928308536__private_featureState & 0x10) != 0 )
  {
    return Feature_2928308536__private_featureState & 1;
  }
  else
  {
    return Feature_2928308536__private_IsEnabledFallback((unsigned int)Feature_2928308536__private_featureState, 3);
  }
}
