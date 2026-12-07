/*
 * XREFs of Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??1DXGGLOBAL@@EEAA@XZ
 *     ??1MONITOR_MGR@@UEAA@XZ
 *     ??1Usb4HostRouterPoFxRefv2@DxgMonitor@@UEAA@XZ
 *     ?_CancelSkippedDepartures@DXGMONITOR@@QEAAXXZ
 *     ?_DestroyPhysicalMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandlePowerOn@USB4_POWERON_WORK_QUEUE@@CAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     ?_HandlePowerOnInternal@USB4_POWERON_WORK_QUEUE@@QEAAXPEAUUSB4_POWERON_WORK_CONTEXT@@@Z
 *     ?_HandleRemovePhysicalMonitor@MONITOR_MGR@@QEAAJIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_InitializeMonitorManager@MONITOR_MGR@@QEAAJXZ
 *     ?_IsMonitorDisabled@DXGMONITOR@@QEBA_NXZ
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?_OnChangePowerOff@MonitorUsb4State@DxgMonitor@@AEAAXXZ
 *     ?_OnChangePowerOnStage2@MonitorUsb4State@DxgMonitor@@AEAAXXZ
 *     ?_QuerySkippedRemovalState@DXGMONITOR@@QEBA_NXZ
 *     ?AddUsb4HRPowerRef@Usb4HostRouterPoFxRefv2@DxgMonitor@@QEAAJU_LUID@@I@Z
 *     ?DeferMonitorEvent@MonitorEventDeferral@@UEAAXIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 *     ?MonitorEnableDisableMonitor@@YAJPEAXKPEAKEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?OnInitialized@MonitorUsb4State@DxgMonitor@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ProcessHPDFiltering@VIDPN_MGR@@QEAA?AW4_DMM_HPD_FILTER_RESULT@@PEAU_DXGK_CONNECTION_CHANGE@@AEAU_DMM_HPD_FILTER_INFO@@EPEAU_GUID@@@Z
 *     ?QueueWorkItem@USB4_POWERON_WORK_QUEUE@@QEAAJPEAVDXGADAPTER@@_NKPEAKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?RemoveUsb4HRPowerRefInternal@Usb4HostRouterPoFxRefv2@DxgMonitor@@AEAAJXZ
 *     DpiPdoHandleChildConnectionChange
 *     DxgkPowerOnOffMonitor
 *     DxgkPreSessionDisconnected
 *     DxgkProcessDisplayCalloutBatch
 *     DxgkQueryConnectionChanges
 *     DxgkReportAdapterPowerRapidHpdTriggerEvent
 * Callees:
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledFallback
 */

__int64 Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DisableRecalcOverMonitorSleep2__private_featureState & 0x10) != 0 )
  {
    return Feature_DisableRecalcOverMonitorSleep2__private_featureState & 1;
  }
  else
  {
    return Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledFallback(
             (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_featureState,
             3);
  }
}
