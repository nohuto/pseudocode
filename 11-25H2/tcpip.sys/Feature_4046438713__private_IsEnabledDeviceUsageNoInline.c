/*
 * XREFs of Feature_4046438713__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Ipv4pReceiveRoutingHeader
 * Callees:
 *     Feature_4046438713__private_IsEnabledFallback
 */

__int64 Feature_4046438713__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4046438713__private_featureState & 0x10) != 0 )
  {
    return Feature_4046438713__private_featureState & 1;
  }
  else
  {
    return Feature_4046438713__private_IsEnabledFallback((unsigned int)Feature_4046438713__private_featureState, 3);
  }
}
