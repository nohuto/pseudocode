/*
 * XREFs of ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 * Callers:
 *     xxxHandleNCMouseGuys
 *     xxxProcessEventMessage
 * Callees:
 *     ??0CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ??0CWindowAction@AdvancedWindowPos@@QEAA@W4ActionOptions@1@@Z
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?ArrangeActionCompatibleWithStyle@@YAHPEAUtagWND@@W4_WARR_ACTIONS@@@Z
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 *     ?EvaluateArrangeState@@YA?AW4_WARR_STATES@@PEAUtagWND@@@Z
 *     ?IsSupported@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?IsWindowVerticallyMaximized@@YA_NPEBUtagWND@@@Z
 *     ?SetMonitor@CWindowAction@AdvancedWindowPos@@QEAAXPEAUtagMONITOR@@_NPEBUtagWND@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 *     ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     __security_check_cookie
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_sq
 *     xxxSysCommand
 */

void __fastcall xxxArrangeWindow(struct tagWND *a1, const struct tagWND *a2)
{
  int v2; // ebx
  __int64 v4; // rcx
  __int64 v5; // rdx
  char v6; // di
  int v7; // eax
  int v8; // r14d
  char v9; // r15
  char v10; // r12
  __int64 v11; // rbx
  void *v12; // r9
  const char *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx
  CThreadLockedCurrentMonitorTopologyPtr *v20; // rcx
  struct tagWND *v21; // rdx
  char v22; // r14
  __int64 v23; // rbx
  __int64 v24; // rax
  char v25; // r14
  __int64 v26; // rbx
  __int64 v27; // rax
  char v28; // r14
  __int64 v29; // rbx
  __int64 UserSessionState; // rax
  int v31; // r8d
  __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  CMonitorTopology *v33[5]; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v34[46]; // [rsp+80h] [rbp-80h] BYREF
  char v35; // [rsp+138h] [rbp+38h] BYREF

  v2 = (int)a2;
  if ( WindowArrangement::IsSupported(a1, a2) )
  {
    if ( (unsigned int)(v2 - 16) <= 7 )
    {
      v6 = 1;
      if ( (***(_DWORD ***)(W32GetUserSessionState(v4) + 44480) > 1u || (unsigned int)(v2 - 22) > 1)
        && (v2 != 18 || !ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)2, v5)) )
      {
        v7 = EvaluateArrangeState((__int64)a1);
        if ( v7 != 4 )
        {
          v8 = *((_DWORD *)&unk_140379EC0 + 8 * (unsigned int)(v2 - 16) + v7 + 4);
          if ( v8 != 6 )
          {
            if ( (*((_DWORD *)&unk_140379EC0 + 8 * (unsigned int)(v2 - 16) + 3) & 1) == 0 )
            {
              LODWORD(v32) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 7675);
            }
            if ( (unsigned int)ArrangeActionCompatibleWithStyle(a1, v8) )
            {
              if ( v8 )
              {
                if ( v8 != 1 )
                {
                  if ( v8 == 2 )
                  {
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                      || WPP_GLOBAL_Control->Level < 4u )
                    {
                      v6 = 0;
                    }
                    v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                    {
                      v29 = *(_QWORD *)a1;
                      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
                      WPP_RECORDER_AND_TRACE_SF_q(
                        WPP_GLOBAL_Control->Logger,
                        v6,
                        v28,
                        *(void **)(UserSessionState + 56744),
                        4u,
                        4u,
                        0x72u,
                        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
                        v29);
                    }
                    xxxSysCommand(a1, 61730LL, 0LL);
                  }
                  else if ( v8 == 3 )
                  {
                    if ( IsWindowVerticallyMaximized((struct tagRECT *)a1) )
                    {
                      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                        || WPP_GLOBAL_Control->Level < 4u )
                      {
                        v6 = 0;
                      }
                      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                      {
                        v26 = *(_QWORD *)a1;
                        v27 = W32GetUserSessionState(WPP_GLOBAL_Control);
                        WPP_RECORDER_AND_TRACE_SF_q(
                          WPP_GLOBAL_Control->Logger,
                          v6,
                          v25,
                          *(void **)(v27 + 56744),
                          4u,
                          4u,
                          0x74u,
                          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
                          v26);
                      }
                    }
                    else
                    {
                      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                        || WPP_GLOBAL_Control->Level < 4u )
                      {
                        v6 = 0;
                      }
                      v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                      {
                        v23 = *(_QWORD *)a1;
                        v24 = W32GetUserSessionState(WPP_GLOBAL_Control);
                        WPP_RECORDER_AND_TRACE_SF_q(
                          WPP_GLOBAL_Control->Logger,
                          v6,
                          v22,
                          *(void **)(v24 + 56744),
                          4u,
                          4u,
                          0x73u,
                          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
                          v23);
                      }
                      AdvancedWindowPos::xxxVerticalMaximize((struct tagRECT *)a1, v21);
                    }
                  }
                  else if ( (unsigned int)(v8 - 4) <= 1 )
                  {
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                      || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
                    {
                      v9 = 0;
                    }
                    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                    {
                      v11 = *(_QWORD *)a1;
                      v12 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
                      v13 = "Right";
                      if ( v8 != 4 )
                      {
                        v13 = "Left";
                      }
                      WPP_RECORDER_AND_TRACE_SF_sq(
                        WPP_GLOBAL_Control->Logger,
                        v9,
                        v10,
                        v12,
                        4u,
                        4u,
                        0x75u,
                        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
                        v13,
                        v11,
                        v32);
                    }
                    v14 = ValidateHmonitor(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
                    if ( v8 == 4 )
                    {
                      v16 = *(_QWORD *)(v14 + 96);
                      v17 = *(_QWORD *)(W32GetUserSessionState(v15) + 44480) + 152LL;
                      if ( v16 == v17 )
                      {
                        v16 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v17) + 44480) + 152LL);
                      }
                    }
                    else
                    {
                      v16 = *(_QWORD *)(v14 + 104);
                      v18 = *(_QWORD *)(W32GetUserSessionState(v15) + 44480) + 152LL;
                      if ( v16 == v18 )
                      {
                        v16 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v18) + 44480) + 160LL);
                      }
                    }
                    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
                    {
                      AdvancedWindowPos::CWindowAction::CWindowAction((__int64)v34, 0);
                      AdvancedWindowPos::CWindowAction::SetMonitor(
                        (AdvancedWindowPos::CWindowAction *)v34,
                        (struct tagMONITOR *)(v16 - 96),
                        1,
                        0LL);
                      v34[0] |= 0x80u;
                      AdvancedWindowPos::xxxApplyWindowAction((__int64)a1, (__int64)v34, 4u);
                      v20 = (CThreadLockedCurrentMonitorTopologyPtr *)&v35;
                    }
                    else
                    {
                      CThreadLockedCurrentMonitorTopologyPtr::CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v33);
                      LODWORD(v32) = 0;
                      AdvancedWindowPos::xxxMigrateWindow(
                        (__int64)a1,
                        v16 - 96,
                        v33[0],
                        0LL,
                        0LL,
                        0,
                        (__int64)&v32,
                        0LL);
                      v20 = (CThreadLockedCurrentMonitorTopologyPtr *)v33;
                    }
                    CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr(v20, v19);
                  }
                  return;
                }
                v31 = 7690;
              }
              else
              {
                v31 = 7686;
              }
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, v31);
            }
          }
        }
      }
    }
  }
}
