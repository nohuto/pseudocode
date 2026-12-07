/*
 * XREFs of Feature_800060729__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     EQoSLookupPolicyOwner
 * Callees:
 *     Feature_800060729__private_IsEnabledFallback
 */

__int64 Feature_800060729__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_800060729__private_featureState & 0x10) != 0 )
  {
    return Feature_800060729__private_featureState & 1;
  }
  else
  {
    return Feature_800060729__private_IsEnabledFallback((unsigned int)Feature_800060729__private_featureState, 3);
  }
}
