/*
 * XREFs of PowerOffMonitor
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callees:
 *     ?GetGlobalTickCountWithSequence@CInputGlobals@@QEBA_KW4INPUT_GLOBALS_TICK_COUNT@@PEA_K@Z
 *     ?PowerOffMonitor@Power@InputTraceLogging@@SAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?SetProximityBlocking@@YAXXZ
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     ?UserSessionSwitchBlock_End@@YAXXZ
 *     ?UserSessionSwitchBlock_Start@@YAJXZ
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DrvDxgkLogCodePointPacket
 *     DrvSetMonitorPowerState
 *     FadeDesktop
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PostWinlogonMessage
 *     PrepareGammaRampData
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall PowerOffMonitor(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  enum POWER_MONITOR_REQUEST_REASON v3; // edi
  _DWORD *UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  _DWORD *v7; // r14
  int v8; // r15d
  int v9; // r12d
  int v10; // r13d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  int (*v21)(void); // rax
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  int (*v28)(void); // rax
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rsi
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  int (*v44)(void); // rax
  __int64 v45; // r8
  __int64 v46; // r9
  void (*v47)(void); // rax
  __int64 v48; // rax
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  int (*v54)(void); // rax
  __int64 v55; // r8
  __int64 v56; // r9
  __int64 v57; // rbx
  void (__fastcall *v58)(__int64); // rax
  unsigned __int64 v59; // rcx
  unsigned __int128 v60; // rax
  __int64 v61; // rax
  unsigned __int64 GlobalTickCountWithSequence; // rax
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rcx
  int Buffer; // [rsp+40h] [rbp-20h] BYREF
  int v67; // [rsp+44h] [rbp-1Ch] BYREF
  __int64 v68; // [rsp+48h] [rbp-18h] BYREF
  __int64 v69; // [rsp+50h] [rbp-10h] BYREF
  int v71; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v72; // [rsp+B8h] [rbp+58h] BYREF

  v2 = a2;
  v3 = (int)a1;
  UserSessionState = (_DWORD *)W32GetUserSessionState(a1, a2);
  v7 = UserSessionState;
  v72 = 0;
  v8 = 0;
  v68 = 0LL;
  v9 = 0;
  v71 = 0;
  v10 = UserSessionState[687];
  v67 = v10;
  v69 = 0LL;
  if ( v10 || UserSessionState[692] || UserSessionState[693] )
  {
    InputTraceLogging::Power::PowerOffMonitor(v3);
    if ( !*(_WORD *)(W32GetUserSessionState(v12, v11) + 56328) )
    {
      if ( v3 != MonitorRequestReasonGracePeriod && v3 != MonitorRequestReasonNearProximity )
      {
        Buffer = 2;
        ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_LOGICAL_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
        v9 = 1;
      }
      UserSessionSwitchBlock_Start();
      if ( !*(_DWORD *)(W32GetUserSessionState(v14, v13) + 44168)
        && *(_QWORD *)(W32GetUserSessionState(v16, v15) + 20328)
        && (v8 = 1,
            *(_DWORD *)(W32GetUserSessionState(v16, v15) + 44168) = 1,
            v16 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(1LL, v18, v19, v20) + 48),
            (v21 = *(int (**)(void))(v16 + 2272)) != 0LL)
        && v21() >= 0
        && (int)PrepareGammaRampData((__int64)&v72, (__int64)&v68, (__int64)&v71, v22) < 0 )
      {
        v23 = 0LL;
        v68 = 0LL;
      }
      else
      {
        v23 = v68;
      }
      if ( v71 )
      {
        UserSessionSwitchLeaveCritWithNonPaged(v16, v15, v17);
        v28 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v25, v24, v26, v27) + 48) + 2288LL);
        if ( v28 && v28() >= 0 )
        {
          FadeDesktop(v72, v68, v29, v30);
        }
        DrvDxgkLogCodePointPacket(14LL, v68 != 0, 0, 0);
        v33 = W32GetUserSessionState(v32, v31);
        v34 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                (struct _FAST_ERESOURCE **)v33,
                1,
                0,
                (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
        v37 = 0LL;
        *(_QWORD *)(v33 + 16) = v34;
        v38 = v34;
        if ( v34 )
        {
          if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v34 + 536), 0, 0) & 0x1000000) != 0
            && *(char *)(v34 + 1376) >= 0 )
          {
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v34);
            v38 = 0LL;
            if ( CurrentProcessWin32Process )
            {
              if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
              {
                v40 = *(__int64 **)(v33 + 20896);
                if ( v40 )
                {
                  do
                  {
                    *(_QWORD *)(v33 + 20896) = v40[2];
                    v41 = *v40;
                    v40[2] = 0LL;
                    if ( !*(_DWORD *)(v41 + 8) )
                    {
                      Buffer = 0x20000;
                      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                    }
                    HMUnlockObject(*v40, v37, v35);
                    v40 = *(__int64 **)(v33 + 20896);
                  }
                  while ( v40 );
                  LOBYTE(v10) = v67;
                }
                DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v33 + 20928));
                DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v33 + 20912));
                v2 = a2;
              }
            }
          }
        }
      }
      else
      {
        DrvDxgkLogCodePointPacket(14LL, v23 != 0, 0, 0);
      }
      v43 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v38, v37, v35, v36) + 48);
      v44 = *(int (**)(void))(v43 + 2304);
      if ( v44 )
      {
        if ( v44() >= 0 )
        {
          v43 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v43, v42, v45, v46) + 48);
          v47 = *(void (**)(void))(v43 + 2312);
          if ( v47 )
          {
            v47();
          }
        }
      }
      v48 = W32GetUserSessionState(v43, v42);
      LOBYTE(v49) = 1;
      DrvSetMonitorPowerState(*(_QWORD *)(*(_QWORD *)(v48 + 44480) + 16LL), 4LL, v49, v2);
      if ( v68 )
      {
        v51 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v51, v50, v52, v53) + 48);
        v54 = *(int (**)(void))(v51 + 2352);
        if ( v54 )
        {
          if ( v54() >= 0 )
          {
            v57 = v68;
            v50 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v51, v50, v55, v56) + 48);
            v58 = *(void (__fastcall **)(__int64))(v50 + 2360);
            if ( v58 )
            {
              v58(v57);
            }
          }
        }
      }
      if ( v8 )
      {
        *(_DWORD *)(W32GetUserSessionState(v51, v50) + 44168) = 0;
      }
      UserSessionSwitchBlock_End();
    }
    if ( v3 != MonitorRequestReasonGracePeriod && v3 != MonitorRequestReasonNearProximity )
    {
      v59 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
      v60 = v59 * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
      *((_QWORD *)v7 + 355) = *((_QWORD *)&v60 + 1);
      v61 = W32GetUserSessionState(v59, *((_QWORD *)&v60 + 1));
      GlobalTickCountWithSequence = CInputGlobals::GetGlobalTickCountWithSequence(
                                      *(unsigned __int64 **)(v61 + 3056),
                                      0,
                                      &v69);
      v63 = v69;
      if ( GlobalTickCountWithSequence > *((_QWORD *)v7 + 355) )
      {
        v63 = 0LL;
      }
      *((_QWORD *)v7 + 356) = v63;
    }
    UpdateDisplayState(PowerMonitorOff, v3, v10);
    if ( *(_QWORD *)(W32GetUserSessionState(v65, v64) + 50336) )
    {
      PostWinlogonMessage(1029LL, 0LL);
    }
    if ( v9 )
    {
      v67 = 0;
      ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_LOGICAL_STATE, &v67, 4u, 0LL, 0LL, 0, 0);
    }
  }
  else if ( v3 == MonitorRequestReasonNearProximity )
  {
    SetProximityBlocking(v6, v5);
  }
}
