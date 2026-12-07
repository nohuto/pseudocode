/*
 * XREFs of xxxResetDisplayDevice
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     UserNotifyUniversalScaleFactorChanged
 *     xxxUserSetDisplayConfig
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ResetSystemColors@@YAXXZ
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     _guard_dispatch_icall
 *     ApiSetEditionGetCurrentMonitorTopology
 *     CacheRotationInfo
 *     CreateBitmapStrip
 *     DestroyMonitorDCs
 *     DwmAsyncNotifyDisplayModeChange
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     IsCreateBitmapStripSupported
 *     IsDwmAsyncNotifyDisplayModeChangeSupported
 *     IsPostIAMShellHookMessageExSupported
 *     PopAndFreeW32ThreadLock
 *     PostIAMShellHookMessageEx
 *     ReferenceDwmApiPort
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 *     zzzResetSharedDesktops
 */

__int64 __fastcall xxxResetDisplayDevice(__int64 a1, int *a2, __int64 a3)
{
  unsigned __int16 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int (*v17)(void); // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r9
  void (*v22)(void); // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int updated; // ebx
  __int64 v28; // r8
  __int64 v29; // r9
  int (*v30)(void); // rax
  void (*v31)(void); // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  int (*v36)(void); // rax
  void (*v37)(void); // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  int (*v41)(void); // rax
  int v42; // ebx
  __int64 UserSessionState; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // r9
  void (__fastcall *v60)(__int64); // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  int (*v65)(void); // rax
  __int64 v66; // r9
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // r9
  int (*v75)(void); // rax
  void (__fastcall *v76)(__int64, __int64, __int64); // rax
  __int64 v77; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v78[8]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v79; // [rsp+50h] [rbp-20h]
  _QWORD v80[3]; // [rsp+58h] [rbp-18h] BYREF
  int ExplicitScope; // [rsp+A8h] [rbp+38h] BYREF

  v6 = *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056) + 6996LL);
  v77 = 0LL;
  if ( !(unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() && (*a2 & 1) == 0 )
  {
    ApiSetEditionGetCurrentMonitorTopology((__int64)&v77, v7, v8, v9);
  }
  v10 = v77;
  v11 = PtiCurrent();
  v80[0] = *((_QWORD *)v11 + 48);
  *((_QWORD *)v11 + 48) = v80;
  v80[2] = _lambda_fd77beed04b6b1a39114e0f43ae1b0ce_::_lambda_invoker_cdecl_;
  v80[1] = v10;
  DestroyMonitorDCs((__int64)v80, v12);
  v17 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v13, v15, v16) + 48) + 5072LL);
  if ( v17 )
  {
    if ( v17() >= 0 )
    {
      v22 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v20, v18, v19, v21) + 48) + 5080LL);
      if ( v22 )
      {
        v22();
      }
    }
  }
  v79 = 0LL;
  v78[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v78, v18, v19);
  updated = zzzUpdateUserScreen(v24, v23);
  if ( updated >= 0 )
  {
    v26 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v26, v25, v28, v29) + 48);
    v30 = *(int (**)(void))(v26 + 3704);
    if ( v30 )
    {
      if ( v30() >= 0 )
      {
        v26 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v26, v25, v28, v29) + 48);
        v31 = *(void (**)(void))(v26 + 3712);
        if ( v31 )
        {
          v31();
        }
      }
    }
  }
  if ( v78[0] )
  {
    --*(_DWORD *)(v79 + 28);
  }
  v33 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v26, v25, v28, v29) + 48);
  v36 = *(int (**)(void))(v33 + 5088);
  if ( v36 )
  {
    if ( v36() >= 0 )
    {
      v33 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v33, v32, v34, v35) + 48);
      v37 = *(void (**)(void))(v33 + 5096);
      if ( v37 )
      {
        v37();
      }
    }
  }
  if ( updated >= 0 )
  {
    v40 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v33, v32, v34, v35) + 48);
    v41 = *(int (**)(void))(v40 + 3720);
    if ( v41 && v41() >= 0 )
    {
      v42 = *a2;
      UserSessionState = W32GetUserSessionState(v40, v39);
      zzzResetSharedDesktops(
        a1,
        v6 != *(_WORD *)(*(_QWORD *)(UserSessionState + 21056) + 6996LL),
        (unsigned int)-__CFSHR__(v42, 2),
        (unsigned int)-__CFSHR__(v42, 4));
    }
    ResetSystemColors(v40, v39);
    if ( (int)IsCreateBitmapStripSupported(v45, v44, v46, v47) >= 0 )
    {
      CreateBitmapStrip(v49, v48, v50, v51);
    }
    if ( (int)IsDwmAsyncNotifyDisplayModeChangeSupported(v49, v48, v50, v51) >= 0 )
    {
      v56 = ReferenceDwmApiPort(v53);
      DwmAsyncNotifyDisplayModeChange(v56, v57, v58, v59);
    }
    v60 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v53, v52, v54, v55) + 48) + 3768LL);
    if ( v60 )
    {
      v60(a1);
    }
    if ( (int)IsPostIAMShellHookMessageExSupported() >= 0 )
    {
      PostIAMShellHookMessageEx(a1, 0x23u, 0LL);
    }
    v65 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v62, v61, v63, v64) + 48) + 3824LL);
    if ( v65 && v65() >= 0 )
    {
      xxxDesktopsRecalcAndBroadcastDisplayChange(a1, v77, v6, v66, (__int64)a2, a3);
    }
    PopAndFreeW32ThreadLock((__int64)v80);
    v72 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v68, v67, v69, v70) + 48);
    v75 = *(int (**)(void))(v72 + 3840);
    if ( v75 && v75() >= 0 )
    {
      v72 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v72, v71, v73, v74) + 48);
      v76 = *(void (__fastcall **)(__int64, __int64, __int64))(v72 + 3848);
      if ( v76 )
      {
        v76(a1, 1LL, 1LL);
      }
    }
    CacheRotationInfo(v72, v71, v73, v74);
    ExplicitScope = PsGetCurrentProcessSessionId();
    ZwUpdateWnfStateData(&WNF_DX_DISPLAY_CONFIG_CHANGE_NOTIFICATION, 0LL, 0, 0LL, (PCSID)&ExplicitScope, 0, 0);
    return 0LL;
  }
  else
  {
    PopAndFreeW32ThreadLock((__int64)v80);
    return (unsigned int)updated;
  }
}
