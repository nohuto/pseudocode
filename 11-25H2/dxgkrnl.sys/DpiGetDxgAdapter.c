/*
 * XREFs of DpiGetDxgAdapter
 * Callers:
 *     ?AcquireMonitorSourceModeSet@DXGK_MONITOR_INTERFACE_V1_IMPL@@KAJQEAXIPEAPEAUD3DKMDT_HMONITORSOURCEMODESET__@@PEAPEBU_DXGK_MONITORSOURCEMODESET_INTERFACE@@@Z
 *     ?DxgkNotifyMemorySegmentHasData@@YAJQEAXIE@Z
 *     ?DxgMiniportQueryMonitorInterfaceCB@@YAJQEAXW4_DXGK_MONITOR_INTERFACE_VERSION@@PEAPEBU_DXGK_MONITOR_INTERFACE@@@Z
 *     ?GetAdditionalTiming@DXGK_MONITOR_INTERFACE_V2_IMPL@@KAJQEAXIPEAIPEAPEAU_DXGK_TARGETMODE_DETAIL_TIMING@@@Z
 *     ?GetMonitorDescriptor@DXGK_MONITOR_INTERFACE_V3_IMPL@@KAJQEAXIPEAU_DXGK_MONITOR_DESCRIPTOR@@@Z
 *     ?GetMonitorDescriptorSet@DXGK_MONITOR_INTERFACE_V1_IMPL@@KAJQEAXIPEAPEAUD3DKMDT_HMONITORDESCRIPTORSET__@@PEAPEBU_DXGK_MONITORDESCRIPTORSET_INTERFACE@@@Z
 *     ?GetMonitorFrequencyRangeSet@DXGK_MONITOR_INTERFACE_V1_IMPL@@KAJQEAXIPEAPEAUD3DKMDT_HMONITORFREQUENCYRANGESET__@@PEAPEBU_DXGK_MONITORFREQUENCYRANGESET_INTERFACE@@@Z
 *     ?ReleaseAdditionalTiming@DXGK_MONITOR_INTERFACE_V2_IMPL@@KAJQEAXIPEBU_DXGK_TARGETMODE_DETAIL_TIMING@@@Z
 *     ?ReleaseMonitorSourceModeSet@DXGK_MONITOR_INTERFACE_V1_IMPL@@KAJQEAXQEAUD3DKMDT_HMONITORSOURCEMODESET__@@@Z
 *     DpiFdoDpcForIsr
 *     DxgCreateContextAllocationCB
 *     DxgDestroyContextAllocationCB
 *     DxgkCbReportDiagnostic
 *     DxgkCompleteFStateTransitionCB
 *     DxgkCompletePStateTransitionCB
 *     DxgkHardwareContentProtectionTeardownCB
 *     DxgkInvalidateHwContextCB
 *     DxgkMapContextAllocationCB
 *     DxgkMapFrameBufferPointerCB
 *     DxgkMultiPlaneOverlayDisabledCB
 *     DxgkNotifyCursorSupportChangeCB
 *     DxgkPinFrameBufferForSave2CB
 *     DxgkPinFrameBufferForSaveCB
 *     DxgkPowerRuntimeControlRequestCB
 *     DxgkReserveGpuVirtualAddressRangeCB
 *     DxgkSetPowerComponentLatencyCB
 *     DxgkSetPowerComponentResidencyCB
 *     DxgkUnblockUEFIFrameBufferRangesCB
 *     DxgkUnmapFrameBufferPointerCB
 *     DxgkUnpinFrameBufferForSaveCB
 *     DxgkUpdateContextAllocationCB
 *     DxgLogEtwEventCb
 *     DxgPresentDisplayOnlyProgressCB
 *     DxgSetPowerComponentActiveCB
 *     DxgSetPowerComponentActiveCBInternal
 *     DxgSetPowerComponentActiveNoWaitCB
 *     DxgSetPowerComponentIdleCB
 *     DxgSetPowerComponentIdleCBInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiGetDxgAdapter(__int64 a1)
{
  __int64 v1; // rax

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 64);
    if ( v1 && *(_DWORD *)(v1 + 16) == 1953656900 && *(_DWORD *)(v1 + 20) == 2 )
    {
      return *(_QWORD *)(v1 + 4032);
    }
    WdLogSingleEntry1(2LL, a1);
    WdLogGlobalForLineNumber = 2132;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2125;
  }
  return 0LL;
}
