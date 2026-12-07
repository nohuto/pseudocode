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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  char v7; // di
  int v8; // eax
  unsigned int v9; // r14d
  __int64 v10; // rdx
  char v11; // r15
  char v12; // r12
  __int64 v13; // rbx
  void *v14; // r9
  const char *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  CThreadLockedCurrentMonitorTopologyPtr *v25; // rcx
  struct tagWND *v26; // rdx
  char v27; // r14
  __int64 v28; // rbx
  __int64 v29; // rax
  char v30; // r14
  __int64 v31; // rbx
  __int64 v32; // rax
  char v33; // r14
  __int64 v34; // rbx
  __int64 UserSessionState; // rax
  int v36; // r8d
  __int64 v37; // [rsp+50h] [rbp-B0h] BYREF
  CMonitorTopology *v38[5]; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v39[46]; // [rsp+80h] [rbp-80h] BYREF
  char v40; // [rsp+138h] [rbp+38h] BYREF

  v2 = (int)a2;
  if ( WindowArrangement::IsSupported(a1, a2) )
  {
    if ( (unsigned int)(v2 - 16) <= 7 )
    {
      v7 = 1;
      if ( (***(_DWORD ***)(W32GetUserSessionState(v5, v4) + 44480) > 1u || (unsigned int)(v2 - 22) > 1)
        && (v2 != 18 || !ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)2, v6)) )
      {
        v8 = EvaluateArrangeState((__int64)a1);
        if ( v8 != 4 )
        {
          v9 = *((_DWORD *)&unk_14037AE90 + 8 * (unsigned int)(v2 - 16) + v8 + 4);
          if ( v9 != 6 )
          {
            if ( (*((_DWORD *)&unk_14037AE90 + 8 * (unsigned int)(v2 - 16) + 3) & 1) == 0 )
            {
              LODWORD(v37) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 7687);
            }
            if ( (unsigned int)ArrangeActionCompatibleWithStyle(a1, v9) )
            {
              if ( v9 )
              {
                if ( v9 != 1 )
                {
                  if ( v9 == 2 )
                  {
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                      || WPP_GLOBAL_Control->Level < 4u )
                    {
                      v7 = 0;
                    }
                    v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                    {
                      v34 = *(_QWORD *)a1;
                      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
                      WPP_RECORDER_AND_TRACE_SF_q(
                        WPP_GLOBAL_Control->Logger,
                        v7,
                        v33,
                        *(void **)(UserSessionState + 56744),
                        4u,
                        4u,
                        0x72u,
                        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
                        v34);
                    }
                    xxxSysCommand(a1, 61730, 0LL);
                  }
                  else if ( v9 == 3 )
                  {
                    if ( IsWindowVerticallyMaximized((struct tagRECT *)a1) )
                    {
                      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                        || WPP_GLOBAL_Control->Level < 4u )
                      {
                        v7 = 0;
                      }
                      v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                      {
                        v31 = *(_QWORD *)a1;
                        v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
                        WPP_RECORDER_AND_TRACE_SF_q(
                          WPP_GLOBAL_Control->Logger,
                          v7,
                          v30,
                          *(void **)(v32 + 56744),
                          4u,
                          4u,
                          0x74u,
                          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
                          v31);
                      }
                    }
                    else
                    {
                      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                        || WPP_GLOBAL_Control->Level < 4u )
                      {
                        v7 = 0;
                      }
                      v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                      {
                        v28 = *(_QWORD *)a1;
                        v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
                        WPP_RECORDER_AND_TRACE_SF_q(
                          WPP_GLOBAL_Control->Logger,
                          v7,
                          v27,
                          *(void **)(v29 + 56744),
                          4u,
                          4u,
                          0x73u,
                          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
                          v28);
                      }
                      AdvancedWindowPos::xxxVerticalMaximize((struct tagRECT *)a1, v26);
                    }
                  }
                  else if ( v9 - 4 <= 1 )
                  {
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                      || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
                    {
                      v11 = 0;
                    }
                    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                    {
                      v13 = *(_QWORD *)a1;
                      v14 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v10) + 56744);
                      v15 = "Right";
                      if ( v9 != 4 )
                      {
                        v15 = "Left";
                      }
                      WPP_RECORDER_AND_TRACE_SF_sq(
                        WPP_GLOBAL_Control->Logger,
                        v11,
                        v12,
                        v14,
                        4u,
                        4u,
                        0x75u,
                        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
                        v15,
                        v13,
                        v37);
                    }
                    v16 = ValidateHmonitor(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
                    if ( v9 == 4 )
                    {
                      v19 = *(_QWORD *)(v16 + 96);
                      v21 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 44480) + 152LL;
                      if ( v19 == v21 )
                      {
                        v19 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v21, v20) + 44480) + 152LL);
                      }
                    }
                    else
                    {
                      v19 = *(_QWORD *)(v16 + 104);
                      v23 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 44480) + 152LL;
                      if ( v19 == v23 )
                      {
                        v19 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v23, v22) + 44480) + 160LL);
                      }
                    }
                    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
                    {
                      AdvancedWindowPos::CWindowAction::CWindowAction((__int64)v39, 0);
                      AdvancedWindowPos::CWindowAction::SetMonitor(
                        (AdvancedWindowPos::CWindowAction *)v39,
                        (struct tagMONITOR *)(v19 - 96),
                        1,
                        0LL);
                      v39[0] |= 0x80u;
                      AdvancedWindowPos::xxxApplyWindowAction((__int64)a1, (__int64)v39, 4u);
                      v25 = (CThreadLockedCurrentMonitorTopologyPtr *)&v40;
                    }
                    else
                    {
                      CThreadLockedCurrentMonitorTopologyPtr::CThreadLockedCurrentMonitorTopologyPtr(
                        (CThreadLockedCurrentMonitorTopologyPtr *)v38,
                        v24);
                      LODWORD(v37) = 0;
                      AdvancedWindowPos::xxxMigrateWindow(
                        (__int64)a1,
                        v19 - 96,
                        v38[0],
                        0LL,
                        0LL,
                        0,
                        (__int64)&v37,
                        0LL);
                      v25 = (CThreadLockedCurrentMonitorTopologyPtr *)v38;
                    }
                    CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr(v25);
                  }
                  return;
                }
                v36 = 7702;
              }
              else
              {
                v36 = 7698;
              }
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, v36);
            }
          }
        }
      }
    }
  }
}
