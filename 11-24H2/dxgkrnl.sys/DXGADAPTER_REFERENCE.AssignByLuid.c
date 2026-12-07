/*
 * XREFs of ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 * Callers:
 *     ?_DelayedSweepParkedUsb4PoFxRefs@MONITOR_MGR@@SAXU_LUID@@@Z
 *     ?_HandlePowerOnInternal@USB4_POWERON_WORK_QUEUE@@QEAAXPEAUUSB4_POWERON_WORK_CONTEXT@@@Z
 *     ?AddMapping@HOSTVMMONITORMAPPING@@QEAAJPEAUHOST_VMMONITOR_MAPPING@1@@Z
 *     ?ApplyTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@IKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?BmlGetPathModalityForAdapter@@YAJPEAUD3DKMT_GETPATHSMODALITY@@AEAU_LUID@@_NW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?CheckOwnership@DXGDISPLAYMANAGEROBJECT@@SAJU_LUID@@IPEAX@Z
 *     ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 *     ?DxgkpProcessOpmVmBusRequest@@YAJU_LUID@@IKPEAXK1PEAK@Z
 *     ?DxgkPrepareModeListCache@@YAJU_LUID@@I@Z
 *     ?ExchangeTargetOwnershipDmm@DXGDISPLAYMANAGEROBJECT@@CAJPEBVDXGTARGETENTRY@@PEAV1@1_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 *     ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 *     ?GetOwnedSourceAndPixelFormatFromTarget@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAIAEAW4_D3DDDIFORMAT@@AEAW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@@Z
 *     ?IsVirtualSlate@CCD_TOPOLOGY@@AEAA_NPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?PresentDurationPlaneProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PRESENT_DURATION_PLANE@@_N@Z
 *     ?ReportTriggerEventInternal@RAPID_HPD_MANAGER_2@@AEAAEW4RAPID_HPD_TRIGGER@@PEAU_LUID@@PEA_NPEAJ@Z
 *     ?SignalPresentCompleteEvents@DXGDISPLAYMANAGEROBJECT@@SAJU_LUID@@I@Z
 *     DxgkCreateLightweightDeviceAndContext
 *     DxgkDisplayConfigDeviceInfo
 *     DxgkDispMgrSourceOperation
 *     DxgkDispMgrTargetOperation
 *     DxgkSetIndirectDisplayRenderAdapter
 *     NtDxgkDisplayPortOperation
 *     NtDxgkEnumProcesses
 *     NtDxgkGetProcessList
 * Callees:
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

char __fastcall DXGADAPTER_REFERENCE::AssignByLuid(DXGADAPTER_REFERENCE *this, const struct _LUID *a2)
{
  DXGADAPTER *v4; // rcx
  struct DXGADAPTER *v5; // rax
  char result; // al
  __int64 v7; // rdx
  __int64 v8; // r8

  v4 = *(DXGADAPTER **)this;
  if ( v4 )
  {
    DXGADAPTER::ReleaseReference(v4);
  }
  if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2730;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(2730LL, v7, v8, 0LL, 2, -1, L"m_pGlobal != NULL", 170, 0, 0, 0, 0);
      }
    }
  }
  v5 = DXGGLOBAL::ReferenceAdapterByLuid(*(DXGGLOBAL **)&DXGGLOBAL::m_pGlobal, *a2, (unsigned __int64 *)this + 1);
  *(_QWORD *)this = v5;
  if ( v5 )
  {
    return 1;
  }
  WdLogSingleEntry2(3LL, a2->LowPart, a2->HighPart);
  result = 0;
  WdLogGlobalForLineNumber = 5729;
  return result;
}
