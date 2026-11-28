/*
 * XREFs of Feature_2379990329__private_IsEnabledDeviceUsageNoInline @ 0x140194148
 * Callers:
 *     Ipv4pReassembleDatagram @ 0x14019419C (Ipv4pReassembleDatagram.c)
 * Callees:
 *     Feature_2379990329__private_IsEnabledFallback @ 0x140194180 (Feature_2379990329__private_IsEnabledFallback.c)
 */

__int64 Feature_2379990329__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2379990329__private_featureState & 0x10) != 0 )
    return Feature_2379990329__private_featureState & 1;
  else
    return Feature_2379990329__private_IsEnabledFallback((unsigned int)Feature_2379990329__private_featureState, 3LL);
}
