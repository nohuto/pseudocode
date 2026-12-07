/*
 * XREFs of Feature_633755960__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     HUBDESC_InternalValidateDeviceCapabilityDescriptor
 *     HUBDESC_InternalValidateSuperSpeedPlusDeviceCapabilityDescriptor
 *     HUBDTX_ValidateAndCacheBOSDescriptor
 * Callees:
 *     Feature_633755960__private_IsEnabledFallback
 */

__int64 Feature_633755960__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_633755960__private_featureState & 0x10) != 0 )
  {
    return Feature_633755960__private_featureState & 1;
  }
  else
  {
    return Feature_633755960__private_IsEnabledFallback(Feature_633755960__private_featureState, 3);
  }
}
