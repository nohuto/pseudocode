/*
 * XREFs of Feature_4259476793__private_IsEnabledDeviceUsageNoInline @ 0x1401AEFE4
 * Callers:
 *     FseProcessRpcEncodedMessageData @ 0x1401AF9E0 (FseProcessRpcEncodedMessageData.c)
 * Callees:
 *     Feature_4259476793__private_IsEnabledFallback @ 0x1401AF01C (Feature_4259476793__private_IsEnabledFallback.c)
 */

__int64 Feature_4259476793__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4259476793__private_featureState & 0x10) != 0 )
    return Feature_4259476793__private_featureState & 1;
  else
    return Feature_4259476793__private_IsEnabledFallback((unsigned int)Feature_4259476793__private_featureState, 3LL);
}
