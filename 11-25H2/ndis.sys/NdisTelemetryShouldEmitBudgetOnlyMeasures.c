/*
 * XREFs of NdisTelemetryShouldEmitBudgetOnlyMeasures
 * Callers:
 *     ?NdisTraceLoggingBindAdapterLatency@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@HAEBVKStopwatch@@@Z
 *     ?NdisTraceLoggingFilterAttachLatency@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KHAEBVKStopwatch@@@Z
 *     ?NdisTraceLoggingProtocolDriverRegistration@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@AEBUNdisProtocolRegistrationIdentity@@EH@Z
 * Callees:
 *     _tlgKeywordOn
 *     Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline
 *     NdisTelemetryBudgetConsume
 */

char __fastcall NdisTelemetryShouldEmitBudgetOnlyMeasures(int a1)
{
  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline()
    && (unsigned int)dword_1401227E8 > 5
    && tlgKeywordOn((__int64)&dword_1401227E8, 0x400000000000LL) )
  {
    return NdisTelemetryBudgetConsume(a1, 1);
  }
  else
  {
    return 0;
  }
}
