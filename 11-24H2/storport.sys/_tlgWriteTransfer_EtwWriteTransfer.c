/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer
 * Callers:
 *     NvmeAdapterCompleteInitialization
 *     NvmeAdapterSurpriseRemovalIrp
 *     NvmeNamespaceDeviceUsageNotificationIrp
 *     NvmeNamespaceStartDeviceIrp
 *     NvmeNamespaceTelemetryIdIoctl
 *     NvmeRegisterForRuntimePowerManagement
 *     RaidAdapterCompleteInitialization
 *     RaidAdapterResetBus
 *     RaidAdapterResetBusNoLock
 *     RaidAdapterSetMaxOperationalPower
 *     RaidAdapterStartDevice
 *     RaidAdapterSurpriseRemovalIrp
 *     RaidRegisterForRuntimePowerManagement
 *     RaidUnitCompleteResetRequest
 *     RaidUnitResetTarget
 *     RaidUnitResetUnit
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
 *     StorpTelemetryAdapterNvmeHealthCriticalInfo
 *     StorpTelemetryAdapterNvmeHealthInfo
 *     StorpTelemetryLogNvmeNamespaceErrorDataCriticalData
 *     StorpTelemetryLogNvmeNamespaceErrorDataMeasures
 *     StorpTelemetryLogUnitDeviceStatisticsCriticalData
 *     StorpTelemetryLogUnitDeviceStatisticsMeasures
 *     StorpTelemetryLogUnitErrorDataCriticalData
 *     StorpTelemetryLogUnitErrorDataMeasures
 *     StorpTelemetryLogUnitPerfDataCriticalData
 *     StorpTelemetryLogUnitPerfDataMeasures
 *     StorpTelemetryLogUnitQosDataMeasures
 *     StorpTelemetryLogUnitSmartAttributesCriticalData
 *     StorpTelemetryLogUnitSmartAttributesMeasures
 *     StorpTelemetryMarkNamespaceResponsive
 *     StorpTelemetryMarkNamespaceUnresponsive
 *     StorpTelemetryMarkUnitResponsive
 *     StorpTelemetryMarkUnitUnresponsive
 *     StorpTelemetryMiniportEventAdapter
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

NTSTATUS __fastcall tlgWriteTransfer_EtwWriteTransfer(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        ULONG UserDataCount,
        _EVENT_DATA_DESCRIPTOR *a6)
{
  unsigned __int64 v6; // rax
  unsigned __int16 *v7; // rdx
  EVENT_DESCRIPTOR v9; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&v9.Id = *a2 << 24;
  *(_DWORD *)&v9.Level = *(unsigned __int16 *)(a2 + 1);
  v6 = *(_QWORD *)(a2 + 3);
  v7 = (unsigned __int16 *)(a2 + 11);
  v9.Keyword = v6;
  a6->Ptr = (unsigned __int64)off_140175180;
  a6->Size = *(unsigned __int16 *)off_140175180;
  a6[1].Ptr = (unsigned __int64)v7;
  a6->Reserved = 2;
  a6[1].Size = *v7;
  a6[1].Reserved = 1;
  return EtwWriteTransfer(RegHandle, &v9, 0LL, 0LL, UserDataCount, a6);
}
