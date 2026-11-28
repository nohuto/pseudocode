/*
 * XREFs of Feature_Netsec_BugFix_UDPCaching__private_IsEnabledDeviceUsageNoInline @ 0x14013D23C
 * Callers:
 *     WfpAleFastUdpInspection @ 0x14007D5C0 (WfpAleFastUdpInspection.c)
 * Callees:
 *     Feature_Netsec_BugFix_UDPCaching__private_IsEnabledFallback @ 0x14013D274 (Feature_Netsec_BugFix_UDPCaching__private_IsEnabledFallback.c)
 */

__int64 Feature_Netsec_BugFix_UDPCaching__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Netsec_BugFix_UDPCaching__private_featureState & 0x10) != 0 )
    return Feature_Netsec_BugFix_UDPCaching__private_featureState & 1;
  else
    return Feature_Netsec_BugFix_UDPCaching__private_IsEnabledFallback(
             (unsigned int)Feature_Netsec_BugFix_UDPCaching__private_featureState,
             3LL);
}
