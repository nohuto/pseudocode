/*
 * XREFs of Feature_3924026683__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     FseProcessIncomingMessages
 * Callees:
 *     Feature_3924026683__private_IsEnabledFallback
 */

__int64 Feature_3924026683__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3924026683__private_featureState & 0x10) != 0 )
  {
    return Feature_3924026683__private_featureState & 1;
  }
  else
  {
    return Feature_3924026683__private_IsEnabledFallback((unsigned int)Feature_3924026683__private_featureState, 3);
  }
}
