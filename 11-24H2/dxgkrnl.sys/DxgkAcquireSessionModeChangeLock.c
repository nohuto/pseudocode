/*
 * XREFs of DxgkAcquireSessionModeChangeLock
 * Callers:
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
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
 *     DxgkCheckMonitorPowerState
 *     DxgkDisplayConfigDeviceInfo
 *     DxgkDisplayOnOff
 *     DxgkGetDisplayModeList
 *     DxgkGetDpiOverrideForSource
 *     DxgkGetNominalRefreshRateInfo
 *     DxgkGetVirtualRefreshRateInfo
 *     DxgkUpdateGdiInfo
 *     DxgkUseAdapterViewInCurrentSession
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkAcquireSessionModeChangeLock(char a1)
{
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int CurrentProcessSessionId; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // eax
  __int64 v18; // [rsp+20h] [rbp-38h]
  __int64 v19; // [rsp+20h] [rbp-38h]
  __int64 v20; // [rsp+28h] [rbp-30h]
  __int64 v21; // [rsp+28h] [rbp-30h]

  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( SessionData )
  {
    v8 = (volatile signed __int32 *)((char *)SessionData + 18552);
    if ( a1 )
    {
      DXGPUSHLOCK::AcquireExclusive((struct DXGSESSIONDATA *)((char *)SessionData + 18552));
    }
    else
    {
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v8, 0) )
      {
        DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v8, v9, v10);
        ExAcquirePushLockSharedEx((PULONG_PTR)v8, 0);
      }
      _InterlockedIncrement(v8 + 4);
    }
    return 0LL;
  }
  else
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v5, v4, v6, v7, v18, v20);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 433;
    v17 = PsGetCurrentProcessSessionId(v14, v13, v15, v16, v19, v21);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
      v17,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
