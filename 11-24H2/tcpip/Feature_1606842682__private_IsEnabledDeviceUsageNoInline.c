/*
 * XREFs of Feature_1606842682__private_IsEnabledDeviceUsageNoInline @ 0x140160BB8
 * Callers:
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x140138C94 (AleRedirectRecordsDeserializeFromBuffer.c)
 * Callees:
 *     Feature_1606842682__private_IsEnabledFallback @ 0x140160BF0 (Feature_1606842682__private_IsEnabledFallback.c)
 */

__int64 Feature_1606842682__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1606842682__private_featureState & 0x10) != 0 )
    return Feature_1606842682__private_featureState & 1;
  else
    return Feature_1606842682__private_IsEnabledFallback((unsigned int)Feature_1606842682__private_featureState, 3LL);
}
