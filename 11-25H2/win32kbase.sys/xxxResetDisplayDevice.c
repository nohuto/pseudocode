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
  __int64 v13; // rdx
  __int64 v14; // rcx
  int (*v15)(void); // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  void (*v18)(void); // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  int updated; // ebx
  int (*v24)(void); // rax
  void (*v25)(void); // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  int (*v28)(void); // rax
  void (*v29)(void); // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  int (*v33)(void); // rax
  ULONG LowPart; // ebx
  __int64 UserSessionState; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  void (__fastcall *v54)(__int64); // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r9
  int (*v58)(void); // rax
  __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // r9
  int (*v66)(void); // rax
  void (__fastcall *v67)(__int64, __int64, __int64); // rax
  __int64 v68; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v69[8]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v70; // [rsp+50h] [rbp-20h]
  _QWORD v71[3]; // [rsp+58h] [rbp-18h] BYREF
  int ExplicitScope; // [rsp+A8h] [rbp+38h] BYREF

  v6 = *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056) + 6996LL);
  v68 = 0LL;
  if ( !(unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() && (a2->LowPart & 1) == 0 )
  {
    ApiSetEditionGetCurrentMonitorTopology((__int64)&v68, v7, v8, v9);
  }
  v10 = v68;
  v11 = PtiCurrent();
  v71[0] = *((_QWORD *)v11 + 48);
  *((_QWORD *)v11 + 48) = v71;
  v71[2] = _lambda_fd77beed04b6b1a39114e0f43ae1b0ce_::_lambda_invoker_cdecl_;
  v71[1] = v10;
  DestroyMonitorDCs((__int64)v71, v12);
  v15 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v13) + 48) + 5072LL);
  if ( v15 )
  {
    if ( v15() >= 0 )
    {
      v18 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v17, v16) + 48) + 5080LL);
      if ( v18 )
      {
        v18();
      }
    }
  }
  v70 = 0LL;
  v69[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v69, v16);
  updated = zzzUpdateUserScreen(v20, v19);
  if ( updated >= 0 )
  {
    v22 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v22, v21) + 48);
    v24 = *(int (**)(void))(v22 + 3704);
    if ( v24 )
    {
      if ( v24() >= 0 )
      {
        v22 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v22, v21) + 48);
        v25 = *(void (**)(void))(v22 + 3712);
        if ( v25 )
        {
          v25();
        }
      }
    }
  }
  if ( v69[0] )
  {
    --*(_DWORD *)(v70 + 28);
  }
  v27 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v22, v21) + 48);
  v28 = *(int (**)(void))(v27 + 5088);
  if ( v28 )
  {
    if ( v28() >= 0 )
    {
      v27 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v27, v26) + 48);
      v29 = *(void (**)(void))(v27 + 5096);
      if ( v29 )
      {
        v29();
      }
    }
  }
  if ( updated >= 0 )
  {
    v32 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v27, v26) + 48);
    v33 = *(int (**)(void))(v32 + 3720);
    if ( v33 && v33() >= 0 )
    {
      LowPart = a2->LowPart;
      UserSessionState = W32GetUserSessionState(v32, v31);
      zzzResetSharedDesktops(
        a1,
        v6 != *(_WORD *)(*(_QWORD *)(UserSessionState + 21056) + 6996LL),
        (unsigned int)-__CFSHR__(LowPart, 2),
        (unsigned int)-__CFSHR__(LowPart, 4));
    }
    ResetSystemColors(v32, v31);
    if ( (int)IsCreateBitmapStripSupported(v37, v36, v38, v39) >= 0 )
    {
      CreateBitmapStrip(v41, v40, v42, v43);
    }
    if ( (int)IsDwmAsyncNotifyDisplayModeChangeSupported(v41, v40, v42, v43) >= 0 )
    {
      v46 = ReferenceDwmApiPort();
      DwmAsyncNotifyDisplayModeChange(v46, v47, v48, v49);
    }
    v51 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v45, v44) + 48);
    v54 = *(void (__fastcall **)(__int64))(v51 + 3768);
    if ( v54 )
    {
      v54(a1);
    }
    if ( (int)IsPostIAMShellHookMessageExSupported(v51, v50, v52, v53) >= 0 )
    {
      PostIAMShellHookMessageEx(a1, 35LL, 0LL, v57);
    }
    v58 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v56, v55) + 48) + 3824LL);
    if ( v58 && v58() >= 0 )
    {
      xxxDesktopsRecalcAndBroadcastDisplayChange(a1, v68, v6, v59, (__int64)a2, a3);
    }
    PopAndFreeW32ThreadLock((__int64)v71);
    v63 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v61, v60) + 48);
    v66 = *(int (**)(void))(v63 + 3840);
    if ( v66 && v66() >= 0 )
    {
      v63 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v63, v62) + 48);
      v67 = *(void (__fastcall **)(__int64, __int64, __int64))(v63 + 3848);
      if ( v67 )
      {
        v67(a1, 1LL, 1LL);
      }
    }
    CacheRotationInfo(v63, v62, v64, v65);
    ExplicitScope = PsGetCurrentProcessSessionId();
    ZwUpdateWnfStateData(&WNF_DX_DISPLAY_CONFIG_CHANGE_NOTIFICATION, 0LL, 0, 0LL, (PCSID)&ExplicitScope, 0, 0);
    return 0LL;
  }
  else
  {
    PopAndFreeW32ThreadLock((__int64)v71);
    return (unsigned int)updated;
  }
}
