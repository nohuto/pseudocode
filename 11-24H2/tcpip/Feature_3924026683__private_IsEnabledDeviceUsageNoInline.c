/*
 * XREFs of Feature_3924026683__private_IsEnabledDeviceUsageNoInline @ 0x1401B19A4
 * Callers:
 *     FseProcessIncomingMessages @ 0x1401B1C98 (FseProcessIncomingMessages.c)
 * Callees:
 *     Feature_3924026683__private_IsEnabledFallback @ 0x1401B19DC (Feature_3924026683__private_IsEnabledFallback.c)
 */

__int64 Feature_3924026683__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3924026683__private_featureState & 0x10) != 0 )
    return Feature_3924026683__private_featureState & 1;
  else
    return Feature_3924026683__private_IsEnabledFallback((unsigned int)Feature_3924026683__private_featureState, 3LL);
}
