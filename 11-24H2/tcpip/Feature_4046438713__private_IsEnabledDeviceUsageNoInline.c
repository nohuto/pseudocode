/*
 * XREFs of Feature_4046438713__private_IsEnabledDeviceUsageNoInline @ 0x1401935B0
 * Callers:
 *     Ipv4pReceiveRoutingHeader @ 0x140193610 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     Feature_4046438713__private_IsEnabledFallback @ 0x1401935E8 (Feature_4046438713__private_IsEnabledFallback.c)
 */

__int64 Feature_4046438713__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4046438713__private_featureState & 0x10) != 0 )
    return Feature_4046438713__private_featureState & 1;
  else
    return Feature_4046438713__private_IsEnabledFallback((unsigned int)Feature_4046438713__private_featureState, 3LL);
}
