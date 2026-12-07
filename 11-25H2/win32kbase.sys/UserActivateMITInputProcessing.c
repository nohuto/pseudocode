/*
 * XREFs of UserActivateMITInputProcessing
 * Callers:
 *     NtMITActivateInputProcessing
 * Callees:
 *     ?ActivateInputProcessing@CInputThreadBase@@QEAA_NXZ
 *     ?CreateInstance@IOCPDispatcher@@SAJPEAPEAV1@@Z
 *     ?CreateIocpHandleForUserMode@IOCPDispatcher@@QEAAPEAXXZ
 *     ?HandleInputThreadStateChange@CBaseInput@@QEAAXW4InputThreadState@@@Z
 *     ?OnInputThreadStateChanged@InputExtensibilityCallout@@QEBAXW4InputThreadState@@@Z
 *     ?Read@CBaseInput@@QEAAJXZ
 *     _guard_dispatch_icall
 *     IOCPDispatcher_Destroy
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimScheduleUserModeRimPnpRegistration
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall UserActivateMITInputProcessing(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r14
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  char v5; // di
  char v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  void *IocpHandleForUserMode; // rbp
  __int64 v16; // r8
  __int64 v17; // r9
  int (*v18)(void); // rax
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int (*v21)(void); // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rbx
  __int64 v36; // rsi
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  CBaseInput **v42; // rsi
  CBaseInput **v43; // rbx
  unsigned __int8 v44; // bl
  char v45; // dl
  __int64 v47; // rdx
  char v48; // si
  char v49; // bp
  __int64 v50; // rax

  v2 = a2;
  v4 = WPP_GLOBAL_Control;
  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(a2) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( (_BYTE)a2 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      (char)a2,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0xAu,
      &WPP_4c37d3b938813951dcfe59f4edab31d1_Traceguids);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v4, a2) + 20400) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 31);
  }
  *v2 = 0LL;
  UserSessionState = W32GetUserSessionState(v8, v7);
  if ( (int)IOCPDispatcher::CreateInstance((struct IOCPDispatcher **)(UserSessionState + 20400)) >= 0
    && (v12 = W32GetUserSessionState(v11, v10),
        (IocpHandleForUserMode = IOCPDispatcher::CreateIocpHandleForUserMode(
                                   *(IOCPDispatcher **)(v12 + 20400),
                                   v13,
                                   v14)) != 0LL)
    && (v11 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v11, v10, v16, v17) + 48),
        (v18 = *(int (**)(void))(v11 + 5416)) != 0LL)
    && v18() >= 0
    && (v11 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v11, v10, v19, v20) + 48),
        (v21 = *(unsigned int (**)(void))(v11 + 5424)) != 0LL)
    && v21() )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v11, v10) + 19960) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 47);
    }
    v24 = W32GetUserSessionState(v23, v22);
    CInputThreadBase::ActivateInputProcessing(*(CInputThreadBase **)(v24 + 19944));
    v27 = W32GetUserSessionState(v26, v25);
    InputExtensibilityCallout::OnInputThreadStateChanged(*(_QWORD *)(v27 + 17432), 0LL, v28);
    v31 = W32GetUserSessionState(v30, v29);
    v35 = v31 + 3112;
    v36 = v31 + 3256;
    while ( v35 != v36 )
    {
      CBaseInput::HandleInputThreadStateChange(*(_QWORD *)(v35 + 24), 0LL, v34);
      v35 += 48LL;
    }
    rimScheduleUserModeRimPnpRegistration(v33, v32);
    *(_QWORD *)(W32GetUserSessionState(v38, v37) + 3280) = a1;
    *v2 = IocpHandleForUserMode;
    v41 = W32GetUserSessionState(v40, v39) + 3112;
    v42 = (CBaseInput **)(v41 + 144);
    v43 = (CBaseInput **)(v41 + 24);
    do
    {
      if ( *((_DWORD *)v43 - 2) == 2 )
      {
        CBaseInput::Read(*v43);
      }
      v43 += 6;
    }
    while ( v43 - 3 != v42 );
    v44 = 1;
  }
  else
  {
    v44 = 0;
    IOCPDispatcher_Destroy(v11, v10);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v48 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v48 = 0;
    }
    v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v48 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v47);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v48,
        v49,
        *(void **)(v50 + 56728),
        2u,
        2u,
        0xBu,
        &WPP_4c37d3b938813951dcfe59f4edab31d1_Traceguids);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v45 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v45 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v5 = 0;
  }
  if ( v45 || v5 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v45,
      v5,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0xCu,
      &WPP_4c37d3b938813951dcfe59f4edab31d1_Traceguids);
  }
  return v44;
}
