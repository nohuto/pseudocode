/*
 * XREFs of Feature_3664927035__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Register_GetAllExtendedCapability
 *     Register_GetExtendedCapabilityTotalSize
 *     RootHub_PrepareHardware
 *     RootHub_Read30PortSpeeds
 * Callees:
 *     Feature_3664927035__private_IsEnabledFallback
 */

__int64 Feature_3664927035__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3664927035__private_featureState & 0x10) != 0 )
  {
    return Feature_3664927035__private_featureState & 1;
  }
  else
  {
    return Feature_3664927035__private_IsEnabledFallback((unsigned int)Feature_3664927035__private_featureState, 3);
  }
}
