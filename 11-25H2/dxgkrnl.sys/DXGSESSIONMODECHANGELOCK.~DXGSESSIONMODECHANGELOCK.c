/*
 * XREFs of ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 * Callers:
 *     ?ApplyTopology@CCD_TOPOLOGY@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DrtTestUpdateRegistryForNewOverride@@YAJU_LUID@@IH@Z
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?DxgkCddGetDisplayModeList@@YAJQEAXPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkEnumAdaptersInternal@@YAJPEAUENUMADAPTERSINTERNAL@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 *     ?DxgkPrepareModeListCache@@YAJU_LUID@@I@Z
 *     ?DxgkReleaseVidPnSourceOwnerAndRestartCdds@@YAXPEAVDXGDEVICE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkSetPointerPosition@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@HHH@Z
 *     ?DxgkSetPointerShape@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@IIHHH@Z
 *     ?FinalizeTopology@CCD_TOPOLOGY@@QEAAJXZ
 *     ?HdrPowerPolicyChangeCallout@DXGGLOBAL@@QEAAXXZ
 *     ?RetrieveAllPaths@CCD_TOPOLOGY@@QEAAJPEAG@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkCheckMonitorPowerState
 *     DxgkDisplayConfigDeviceInfo
 *     DxgkGetAdapterDeviceDesc
 *     DxgkGetDpiOverrideForSource
 *     DxgkGetNominalRefreshRateInfo
 *     DxgkGetSharedPrimaryHandle
 *     DxgkGetVirtualRefreshRateInfo
 *     DxgkRedrawCursorForPostCompositon
 *     DxgkUpdateDpiInfoForNewOverride
 *     DxgkUpdateGdiInfo
 *     DxgkUseAdapterViewInCurrentSession
 *     DxgkWin32kSetDDAPointer
 * Callees:
 *     DxgkReleaseSessionModeChangeLock
 */

void __fastcall DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK(DXGSESSIONMODECHANGELOCK *this)
{
  if ( *(_BYTE *)this )
  {
    *(_BYTE *)this = 0;
    DxgkReleaseSessionModeChangeLock();
  }
}
