/*
 * XREFs of Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisDevicePowerOn@@YAXPEAX@Z
 *     ?ndisMDeleteMiniportBlockOnRemove@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?NdisTelemetryShouldEmit@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_TELEMETRY_EVENT_ID@@K@Z
 *     ?NdisTraceLoggingMiniportWakeReason@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_PM_WAKE_REASON_TYPE@@@Z
 *     ?ndisUnbindProtocolOpen@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     DriverEntry
 *     NdisOpenAdapterEx
 *     NdisRegisterProtocol
 *     NdisRegisterProtocolDriver
 *     NdisTelemetryShouldEmitBudgetOnlyMeasures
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
