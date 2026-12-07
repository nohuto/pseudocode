/*
 * XREFs of Feature_3379165498__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     BapdpProcessVsmKeyBlobs
 * Callees:
 *     Feature_3379165498__private_IsEnabledFallback
 */

__int64 Feature_3379165498__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3379165498__private_featureState & 0x10) != 0 )
  {
    return Feature_3379165498__private_featureState & 1;
  }
  else
  {
    return Feature_3379165498__private_IsEnabledFallback((unsigned int)Feature_3379165498__private_featureState, 3);
  }
}
