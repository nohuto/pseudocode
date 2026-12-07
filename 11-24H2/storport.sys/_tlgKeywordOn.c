/*
 * XREFs of _tlgKeywordOn
 * Callers:
 *     NvmeAdapterCompleteInitialization
 *     NvmeAdapterRequestDirectComplete
 *     NvmeAdapterSurpriseRemovalIrp
 *     NvmeNamespaceDeviceUsageNotificationIrp
 *     NvmeNamespaceStartDeviceIrp
 *     NvmeNamespaceTelemetryIdIoctl
 *     NvmeRegisterForRuntimePowerManagement
 *     RaidAdapterCompleteInitialization
 *     RaidAdapterRequestComplete
 *     RaidAdapterResetBus
 *     RaidAdapterResetBusNoLock
 *     RaidAdapterSetMaxOperationalPower
 *     RaidAdapterStartDevice
 *     RaidRegisterForRuntimePowerManagement
 *     RaidUnitCompleteResetRequest
 *     RaUnitDeviceUsageNotificationIrp
 *     RaUnitStartDeviceIrp
 *     RaUnitStartResetIo
 *     RaUnitTelemetryIdIoctl
 *     StorpCSEntryTelemetry
 *     StorpCSExitTelemetry
 *     StorpLogPerAdapterStatistics
 *     StorpLogPhysicalTopologyInfo
 *     StorpLogRegisterAdapterPerfStates
 *     StorpMarkDeviceFailed
 *     StorpMeasuresMiniportEventAdapter
 *     StorpMeasuresMiniportEventUnit
 *     StorpTelemetryAdapterNvmeHealthCriticalInfo
 *     StorpTelemetryAdapterNvmeHealthInfo
 *     StorpTelemetryLogNvmeNamespaceErrorDataCriticalData
 *     StorpTelemetryLogNvmeNamespaceErrorDataMeasures
 *     StorpTelemetryLogUnitDeviceStatisticsCriticalData
 *     StorpTelemetryLogUnitDeviceStatisticsMeasures
 *     StorpTelemetryLogUnitErrorDataCriticalData
 *     StorpTelemetryLogUnitErrorDataMeasures
 *     StorpTelemetryLogUnitPerfDataCriticalData
 *     StorpTelemetryLogUnitQosDataMeasures
 *     StorpTelemetryLogUnitS4WhenAdaptiveIdleEngaged
 *     StorpTelemetryLogUnitSmartAttributesCriticalData
 *     StorpTelemetryLogUnitSmartAttributesMeasures
 *     StorpTelemetryMarkNamespaceResponsive
 *     StorpTelemetryMarkNamespaceUnresponsive
 *     StorpTelemetryMarkUnitResponsive
 *     StorpTelemetryMarkUnitUnresponsive
 *     StorpTelemetryMiniportEventAdapter
 *     StorpTelemetryMiniportEventUnit
 *     StorpTelemetryMiniportEventWStr
 *     StorpTelemetryMiniportLogError
 *     StorpTelemetryNvmeControllerHealthCriticalInfo
 *     StorpTelemetryNvmeControllerHealthInfo
 *     StorpTelemetryNvmeHealthCriticalInfo
 *     StorpTelemetryNvmeHealthInfo
 *     StorpTelemetryNvmeIceKeySlotFull
 *     StorpTelemetryNvmeLogNamespacePerfDataCriticalData
 *     StorpTelemetryNvmeLogNamespacePerfDataMeasures
 *     StorpTelemetrySendAdapterDlrmStatistics
 *     StorpTelemetrySendAdapterSurfaceUfsHealthInfo
 *     StorpTelemetrySendAdapterUfsHealthInfo
 *     StorpTelemetrySendAdaptiveIdleCounters
 *     StorpTelemetrySendUnitPauseRequestCounters
 * Callees:
 *     <none>
 */

char __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !a2 || (a2 & qword_140175188) != 0 && (a2 & qword_140175190) == qword_140175190 )
  {
    return 1;
  }
  return v2;
}
