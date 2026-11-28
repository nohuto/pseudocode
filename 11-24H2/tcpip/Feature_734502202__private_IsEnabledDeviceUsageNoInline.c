/*
 * XREFs of Feature_734502202__private_IsEnabledDeviceUsageNoInline @ 0x140187550
 * Callers:
 *     IPSecValidateIPSecSa @ 0x140270088 (IPSecValidateIPSecSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x140274764 (IPSecGetSessionInformationFromSa.c)
 * Callees:
 *     Feature_734502202__private_IsEnabledFallback @ 0x140187588 (Feature_734502202__private_IsEnabledFallback.c)
 */

__int64 Feature_734502202__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_734502202__private_featureState & 0x10) != 0 )
    return Feature_734502202__private_featureState & 1;
  else
    return Feature_734502202__private_IsEnabledFallback((unsigned int)Feature_734502202__private_featureState, 3LL);
}
