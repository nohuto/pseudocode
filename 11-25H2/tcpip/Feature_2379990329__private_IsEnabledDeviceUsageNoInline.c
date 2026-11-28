/*
 * XREFs of Feature_2379990329__private_IsEnabledDeviceUsageNoInline @ 0x140193F38
 * Callers:
 *     Ipv4pReassembleDatagram @ 0x140193F8C (Ipv4pReassembleDatagram.c)
 * Callees:
 *     Feature_2379990329__private_IsEnabledFallback @ 0x140193F70 (Feature_2379990329__private_IsEnabledFallback.c)
 */

__int64 Feature_2379990329__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2379990329__private_featureState & 0x10) != 0 )
    return Feature_2379990329__private_featureState & 1;
  else
    return Feature_2379990329__private_IsEnabledFallback((unsigned int)Feature_2379990329__private_featureState, 3LL);
}
