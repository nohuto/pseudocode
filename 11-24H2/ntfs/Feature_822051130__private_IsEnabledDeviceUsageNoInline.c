/*
 * XREFs of Feature_822051130__private_IsEnabledDeviceUsageNoInline @ 0x140059B84
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x14003ED60 (EfspConstructNewPfileHeader.c)
 * Callees:
 *     Feature_822051130__private_IsEnabledFallback @ 0x140059BBC (Feature_822051130__private_IsEnabledFallback.c)
 */

__int64 Feature_822051130__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_822051130__private_featureState & 0x10) != 0 )
    return Feature_822051130__private_featureState & 1;
  else
    return Feature_822051130__private_IsEnabledFallback((unsigned int)Feature_822051130__private_featureState, 3LL);
}
