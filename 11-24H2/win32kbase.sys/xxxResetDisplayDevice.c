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

__int64 __fastcall xxxResetDisplayDevice(__int64 a1, struct _LUID *a2, __int64 a3)
{
  unsigned __int16 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int (*v14)(void); // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  void (*v18)(void); // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int updated; // ebx
  int (*v23)(void); // rax
  void (*v24)(void); // rax
  __int64 v25; // rcx
  int (*v26)(void); // rax
  void (*v27)(void); // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  int (*v31)(void); // rax
  ULONG LowPart; // ebx
  __int64 UserSessionState; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  void (__fastcall *v47)(__int64); // rax
  __int64 v48; // rcx
  int (*v49)(void); // rax
  __int64 v50; // r9
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  int (*v56)(void); // rax
  void (__fastcall *v57)(__int64, __int64, __int64); // rax
  __int64 v58; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v59[8]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v60; // [rsp+50h] [rbp-20h]
  _QWORD v61[3]; // [rsp+58h] [rbp-18h] BYREF
  int ExplicitScope; // [rsp+A8h] [rbp+38h] BYREF

  v6 = *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056) + 6996LL);
  v58 = 0LL;
  if ( !(unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() && (a2->LowPart & 1) == 0 )
  {
    ApiSetEditionGetCurrentMonitorTopology((__int64)&v58, v7, v8, v9);
  }
  v10 = v58;
  v11 = PtiCurrent();
  v61[0] = *((_QWORD *)v11 + 48);
  *((_QWORD *)v11 + 48) = v61;
  v61[2] = _lambda_fd77beed04b6b1a39114e0f43ae1b0ce_::_lambda_invoker_cdecl_;
  v61[1] = v10;
  DestroyMonitorDCs((__int64)v61, v12);
  v14 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v13) + 48) + 5072LL);
  if ( v14 )
  {
    if ( v14() >= 0 )
    {
      v18 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v17) + 48) + 5080LL);
      if ( v18 )
      {
        v18();
      }
    }
  }
  v60 = 0LL;
  v59[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v59, v15, v16);
  updated = zzzUpdateUserScreen(v20, v19);
  if ( updated >= 0 )
  {
    v21 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v21) + 48);
    v23 = *(int (**)(void))(v21 + 3704);
    if ( v23 )
    {
      if ( v23() >= 0 )
      {
        v21 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v21) + 48);
        v24 = *(void (**)(void))(v21 + 3712);
        if ( v24 )
        {
          v24();
        }
      }
    }
  }
  if ( v59[0] )
  {
    --*(_DWORD *)(v60 + 28);
  }
  v25 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v21) + 48);
  v26 = *(int (**)(void))(v25 + 5088);
  if ( v26 )
  {
    if ( v26() >= 0 )
    {
      v25 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v25) + 48);
      v27 = *(void (**)(void))(v25 + 5096);
      if ( v27 )
      {
        v27();
      }
    }
  }
  if ( updated >= 0 )
  {
    v30 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v25) + 48);
    v31 = *(int (**)(void))(v30 + 3720);
    if ( v31 && v31() >= 0 )
    {
      LowPart = a2->LowPart;
      UserSessionState = W32GetUserSessionState(v30, v29);
      zzzResetSharedDesktops(
        a1,
        v6 != *(_WORD *)(*(_QWORD *)(UserSessionState + 21056) + 6996LL),
        (unsigned int)-__CFSHR__(LowPart, 2),
        (unsigned int)-__CFSHR__(LowPart, 4));
    }
    ResetSystemColors(v30, v29);
    if ( (int)IsCreateBitmapStripSupported(v35, v34, v36, v37) >= 0 )
    {
      CreateBitmapStrip(v39, v38, v40, v41);
    }
    if ( (int)IsDwmAsyncNotifyDisplayModeChangeSupported(v39, v38, v40, v41) >= 0 )
    {
      v43 = ReferenceDwmApiPort(v42);
      DwmAsyncNotifyDisplayModeChange(v43, v44, v45, v46);
    }
    v47 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v42) + 48) + 3768LL);
    if ( v47 )
    {
      v47(a1);
    }
    if ( (int)IsPostIAMShellHookMessageExSupported() >= 0 )
    {
      PostIAMShellHookMessageEx(a1, 0x23u, 0LL);
    }
    v49 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v48) + 48) + 3824LL);
    if ( v49 && v49() >= 0 )
    {
      xxxDesktopsRecalcAndBroadcastDisplayChange(a1, v58, v6, v50, (__int64)a2, a3);
    }
    PopAndFreeW32ThreadLock((__int64)v61);
    v53 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v51) + 48);
    v56 = *(int (**)(void))(v53 + 3840);
    if ( v56 && v56() >= 0 )
    {
      v53 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v53) + 48);
      v57 = *(void (__fastcall **)(__int64, __int64, __int64))(v53 + 3848);
      if ( v57 )
      {
        v57(a1, 1LL, 1LL);
      }
    }
    CacheRotationInfo(v53, v52, v54, v55);
    ExplicitScope = PsGetCurrentProcessSessionId();
    ZwUpdateWnfStateData(&WNF_DX_DISPLAY_CONFIG_CHANGE_NOTIFICATION, 0LL, 0, 0LL, (PCSID)&ExplicitScope, 0, 0);
    return 0LL;
  }
  else
  {
    PopAndFreeW32ThreadLock((__int64)v61);
    return (unsigned int)updated;
  }
}
