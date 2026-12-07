/*
 * XREFs of DxgkReleaseSessionModeChangeLock
 * Callers:
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?ApplyTopology@CCD_TOPOLOGY@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?DxgkEnumAdaptersInternal@@YAJPEAUENUMADAPTERSINTERNAL@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkSetPointerPosition@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@HHH@Z
 *     ?DxgkSetPointerShape@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@IIHHH@Z
 *     ?FinalizeTopology@CCD_TOPOLOGY@@QEAAJXZ
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 *     ?RetrieveAllPaths@CCD_TOPOLOGY@@QEAAJPEAG@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DpiGdoDispatchInternalIoctl
 *     DxgkDisplayConfigDeviceInfo
 *     DxgkDisplayOnOff
 *     DxgkGetDisplayModeList
 *     DxgkGetDpiOverrideForSource
 *     DxgkGetNominalRefreshRateInfo
 *     DxgkGetVirtualRefreshRateInfo
 *     DxgkUpdateGdiInfo
 *     DxgkUseAdapterViewInCurrentSession
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     DxgkLogInternalTriageEvent
 */

void DxgkReleaseSessionModeChangeLock()
{
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  unsigned __int64 *v2; // rcx

  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( SessionData )
  {
    v2 = (unsigned __int64 *)((char *)SessionData + 18552);
    if ( *((struct _KTHREAD **)SessionData + 2320) == KeGetCurrentThread() )
    {
      *((_QWORD *)SessionData + 2320) = 0LL;
      ExReleasePushLockExclusiveEx(v2, 0);
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)SessionData + 4642);
      ExReleasePushLockSharedEx(v2, 0);
    }
    KeLeaveCriticalRegion();
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 470;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pSessionData != NULL", 470LL, 0LL, 0LL, 0LL, 0LL);
  }
}
