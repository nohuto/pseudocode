/*
 * XREFs of Feature_4259476793__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     FseProcessRpcEncodedMessageData
 * Callees:
 *     Feature_4259476793__private_IsEnabledFallback
 */

__int64 Feature_4259476793__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4259476793__private_featureState & 0x10) != 0 )
  {
    return Feature_4259476793__private_featureState & 1;
  }
  else
  {
    return Feature_4259476793__private_IsEnabledFallback((unsigned int)Feature_4259476793__private_featureState, 3);
  }
}
