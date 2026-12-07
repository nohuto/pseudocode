/*
 * XREFs of Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ndisDevicePowerOn@@YAXPEAX@Z
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     DriverEntry
 *     NdisOpenAdapterEx
 *     ndisWdfDevicePowerOn
 * Callees:
 *     Feature_NdisTelemetrySummer26__private_IsEnabledFallback
 */

__int64 Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NdisTelemetrySummer26__private_featureState & 0x10) != 0 )
  {
    return Feature_NdisTelemetrySummer26__private_featureState & 1;
  }
  else
  {
    return Feature_NdisTelemetrySummer26__private_IsEnabledFallback(
             (unsigned int)Feature_NdisTelemetrySummer26__private_featureState,
             3);
  }
}
