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
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rcx
  int (*v38)(void); // rax
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r9
  int (*v45)(void); // rax
  __int64 v46; // rcx
  __int64 v47; // r9
  void (*v48)(void); // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rcx
  void (*v52)(void); // rax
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
          v49 = *((_QWORD *)v20 + 62);
          if ( v49 )
          {
            v50 = *(_QWORD *)(v49 + 8);
            if ( v50 )
            {
              v51 = *(unsigned int *)(*(_QWORD *)v50 + 64LL);
              if ( (v51 & 1) != 0 )
              {
                DCompositionForceRender(v51);
              }
            }
          }
        }
        DrvDxgkLogCodePointPacket(13LL, 0, 0, 0);
        if ( *(_QWORD *)(W32GetUserSessionState(v22, v21) + 20328) && (int)IsSetPointerSupported() >= 0 )
        {
          SetPointer(0);
        }
        DisplayRestoreVidPnJournalBegin((unsigned int)v5);
        v25 = W32GetUserSessionState(v24, v23);
        ArmPowerWatchdog(*(_QWORD *)(v25 + 544), 80);
        v28 = W32GetUserSessionState(v27, v26);
        DrvSetMonitorPowerState(*(_QWORD *)(*(_QWORD *)(v28 + 44480) + 16LL), 1LL, 0LL, a2);
        v31 = W32GetUserSessionState(v30, v29);
        DisarmPowerWatchdog(*(_QWORD *)(v31 + 544));
        DisplayRestoreVidPnJournalFinalize(a2);
        v37 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v33, v32, v34, v35) + 48);
        v38 = *(int (**)(void))(v37 + 2400);
        if ( v38 )
        {
          if ( v38() >= 0 )
          {
            v37 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v37, v36, v39, v40) + 48);
            v52 = *(void (**)(void))(v37 + 2408);
            if ( v52 )
            {
              v52();
            }
          }
        }
        if ( *(_QWORD *)(W32GetUserSessionState(v37, v36) + 20328) && (int)IsSetPointerSupported() >= 0 )
        {
          SetPointer(1u);
        }
        UserSessionSwitchBlock_End();
        LOBYTE(v41) = 1;
        DrvChangeD3RequestsState(v41, v42);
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
        v45 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v43, v17, v19, v44) + 48) + 2384LL);
        if ( v45 )
        {
          if ( v45() >= 0 )
          {
            v48 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v46, v17, v19, v47) + 48) + 2392LL);
            if ( v48 )
            {
              v48();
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
