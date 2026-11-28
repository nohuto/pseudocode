/*
 * XREFs of Feature_3488336184__private_IsEnabledDeviceUsageNoInline @ 0x140197F28
 * Callers:
 *     Ipv6pReceiveHopByHopOptions @ 0x14013BC50 (Ipv6pReceiveHopByHopOptions.c)
 * Callees:
 *     Feature_3488336184__private_IsEnabledFallback @ 0x140197F60 (Feature_3488336184__private_IsEnabledFallback.c)
 */

__int64 Feature_3488336184__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3488336184__private_featureState & 0x10) != 0 )
    return Feature_3488336184__private_featureState & 1;
  else
    return Feature_3488336184__private_IsEnabledFallback((unsigned int)Feature_3488336184__private_featureState, 3LL);
}
