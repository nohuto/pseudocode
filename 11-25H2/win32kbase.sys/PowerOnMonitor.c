/*
 * XREFs of PowerOnMonitor
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callees:
 *     ?ArmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 *     ?DisarmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 *     ?PowerOnMonitor@Power@InputTraceLogging@@SAXW4POWER_MONITOR_REQUEST_REASON@@W4_POWERON_LOC@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     ?UserSessionSwitchBlock_End@@YAXXZ
 *     ?UserSessionSwitchBlock_Start@@YAJXZ
 *     _guard_dispatch_icall
 *     DCompositionForceRender
 *     DrvChangeD3RequestsState
 *     DrvDxgkLogCodePointPacket
 *     DrvSetMonitorPowerState
 *     EtwTracePowerOnMonitorEnd
 *     EtwTracPowerOnMonitoreBegin
 *     IsSetPointerSupported
 *     PowerUnDimMonitor
 *     SetPointer
 */

char __fastcall PowerOnMonitor(__int64 a1, __int64 a2, unsigned int a3)
{
  enum POWER_MONITOR_REQUEST_REASON v5; // r14d
  int v6; // edi
  _DWORD *UserSessionState; // rbx
  int v8; // ebp
  int v9; // r15d
  __int64 v10; // rdx
  __int64 v11; // rcx
  char result; // al
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  struct tagTHREADINFO *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rcx
  int (*v45)(void); // rax
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r9
  int (*v59)(void); // rax
  __int64 v60; // rcx
  __int64 v61; // r9
  void (*v62)(void); // rax
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rcx
  void (*v66)(void); // rax
  int Buffer; // [rsp+88h] [rbp+20h] BYREF

  v5 = (int)a1;
  v6 = 0;
  UserSessionState = (_DWORD *)W32GetUserSessionState(a1, a2);
  v8 = UserSessionState[687];
  v9 = 0;
  result = **(_BYTE **)(W32GetUserSessionState(v11, v10) + 2704);
  if ( !result )
  {
    EtwTracPowerOnMonitoreBegin(a3, v13, v14);
    InputTraceLogging::Power::PowerOnMonitor((unsigned int)v5, a3);
    if ( !v8 )
    {
      if ( !*(_WORD *)(W32GetUserSessionState(v16, v15) + 56328) )
      {
        if ( !UserSessionState[687] && !UserSessionState[692] && !UserSessionState[693] )
        {
          v9 = 1;
          Buffer = 1;
          ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_LOGICAL_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
        }
        DrvChangeD3RequestsState(0LL, v15);
        UserSessionSwitchBlock_Start();
        v20 = PtiCurrent();
        if ( v20 )
        {
          v63 = *((_QWORD *)v20 + 62);
          if ( v63 )
          {
            v64 = *(_QWORD *)(v63 + 8);
            if ( v64 )
            {
              v65 = *(unsigned int *)(*(_QWORD *)v64 + 64LL);
              if ( (v65 & 1) != 0 )
              {
                DCompositionForceRender(v65);
              }
            }
          }
        }
        DrvDxgkLogCodePointPacket(13LL, 0, 0, 0);
        if ( *(_QWORD *)(W32GetUserSessionState(v22, v21) + 20328)
          && (int)IsSetPointerSupported(v24, v23, v25, v26) >= 0 )
        {
          SetPointer(0LL, v27, v28, v29);
        }
        DisplayRestoreVidPnJournalBegin((unsigned int)v5);
        v32 = W32GetUserSessionState(v31, v30);
        ArmPowerWatchdog(*(_QWORD *)(v32 + 544), 80);
        v35 = W32GetUserSessionState(v34, v33);
        DrvSetMonitorPowerState(*(_QWORD *)(*(_QWORD *)(v35 + 44480) + 16LL), 1LL, 0LL, a2);
        v38 = W32GetUserSessionState(v37, v36);
        DisarmPowerWatchdog(*(_QWORD *)(v38 + 544));
        DisplayRestoreVidPnJournalFinalize(a2);
        v44 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v40, v39, v41, v42) + 48);
        v45 = *(int (**)(void))(v44 + 2400);
        if ( v45 )
        {
          if ( v45() >= 0 )
          {
            v44 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v44, v43, v46, v47) + 48);
            v66 = *(void (**)(void))(v44 + 2408);
            if ( v66 )
            {
              v66();
            }
          }
        }
        if ( *(_QWORD *)(W32GetUserSessionState(v44, v43) + 20328)
          && (int)IsSetPointerSupported(v49, v48, v50, v51) >= 0 )
        {
          SetPointer(1LL, v52, v53, v54);
        }
        UserSessionSwitchBlock_End();
        LOBYTE(v55) = 1;
        DrvChangeD3RequestsState(v55, v56);
      }
      v6 = 1;
    }
    PowerUnDimMonitor(v16, v15);
    if ( UserSessionState[722] == 2 || v6 )
    {
      UpdateDisplayState(PowerMonitorOn, v5, v8 == 0);
    }
    if ( !v8 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v18, v17) + 20328) )
      {
        v59 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v57, v17, v19, v58) + 48) + 2384LL);
        if ( v59 )
        {
          if ( v59() >= 0 )
          {
            v62 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v60, v17, v19, v61) + 48) + 2392LL);
            if ( v62 )
            {
              v62();
            }
          }
        }
      }
    }
    if ( v9 )
    {
      Buffer = 3;
      ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_LOGICAL_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
    }
    return EtwTracePowerOnMonitorEnd(a3, v17, v19);
  }
  return result;
}
