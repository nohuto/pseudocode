/*
 * XREFs of ?ApplyForegroundPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     EditionApplyForegroundPolicyStartingApp
 * Callees:
 *     ?_AppStarting_Set@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@@Z
 *     ?_CheckAllowForeground@CForegroundLaunch@@AEBA_NPEBUtagPROCESSINFO@@@Z
 *     ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dD
 *     WPP_RECORDER_AND_TRACE_SF_sD
 */

void __fastcall CForegroundLaunch::ApplyForegroundPolicy(CForegroundLaunch *this, struct tagPROCESSINFO *a2)
{
  char v2; // r13
  char v5; // di
  char v6; // r15
  int v7; // ebx
  __int64 v8; // rax
  char v9; // di
  int v10; // r12d
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int i; // ebp
  char *v15; // rbx
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  __int64 UserSessionState; // rax
  char v18; // bl
  void *v19; // r9
  int v20; // edx
  char v21; // bl
  void *v22; // r9
  char v23; // r12
  char v24; // r13
  __int64 v25; // rax
  int v26; // eax
  char v27; // bl
  __int64 v28; // rax
  char v29; // r13
  __int64 v30; // rax
  struct W32_PUSH_LOCK *v31; // r13
  char v32; // bp
  int v33; // ebx
  void *v34; // r9
  const char *v35; // rax
  char v36; // bl
  __int64 v37; // rax
  char v38; // bl
  void *v39; // r9
  char v40; // bl
  void *v41; // r9
  __int64 v42; // [rsp+20h] [rbp-68h]
  __int64 v43; // [rsp+40h] [rbp-48h]
  char v45; // [rsp+A0h] [rbp+18h]
  char v46; // [rsp+A0h] [rbp+18h]
  unsigned int ProcessId; // [rsp+A8h] [rbp+20h]

  v2 = 0;
  if ( !*((_BYTE *)this + 440) )
  {
    W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
    CForegroundLaunch::_AppStarting_Set(this, a2);
    v9 = 1;
    v10 = 1;
    ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)a2);
    for ( i = 0; i < 0xA; ++i )
    {
      v15 = (char *)this + 32 * i + 96;
      if ( (struct tagPROCESSINFO *)CProcessAsPid::GetProcessInfo((CProcessAsPid *)v15, v11, v12, v13) == a2 )
      {
        v10 = *((_DWORD *)v15 + 4);
        if ( (v10 & 0xFFFFFFFB) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 501);
        }
        if ( !*((_DWORD *)v15 + 5) )
        {
          *(_QWORD *)v15 = 0LL;
          *((_QWORD *)v15 + 1) = 0LL;
          *((_QWORD *)v15 + 2) = 0LL;
          *((_QWORD *)v15 + 3) = 0LL;
        }
        break;
      }
    }
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v2 = 1;
    }
    v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_dD(
        WPP_GLOBAL_Control->Logger,
        v2,
        v45,
        *(void **)(UserSessionState + 56744),
        v42,
        2u,
        0x16u,
        (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
    }
    if ( (*(_DWORD *)(W32GetUserSessionState(v16) + 54352) & 0x8000000) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v9 = 0;
      }
      v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v41 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v9,
          v40,
          v41,
          4u,
          2u,
          0x17u,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
          ProcessId);
      }
      goto LABEL_107;
    }
    if ( (unsigned int)IsImmersiveAppRestricted((__int64)a2) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v9 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v9,
          v18,
          v19,
          4u,
          2u,
          0x18u,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
          ProcessId);
      }
LABEL_107:
      v31 = this;
LABEL_108:
      W32ReleasePushLockExclusiveEx(v31, 0);
      return;
    }
    v20 = *((_DWORD *)a2 + 3);
    if ( (v20 & 0x40) == 0 )
    {
      if ( v10 != 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 540);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v9 = 0;
      }
      v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v22 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v9,
          v21,
          v22,
          4u,
          2u,
          0x19u,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
          ProcessId);
      }
      goto LABEL_107;
    }
    if ( v10 == 2 )
    {
      if ( (v20 & 0x100) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 555);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v9 = 0;
      }
      v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v39 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v9,
          v38,
          v39,
          4u,
          2u,
          0x1Au,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
          ProcessId);
      }
      goto LABEL_107;
    }
    if ( v10 == 3 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v9 = 0;
      }
      v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v37 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v9,
          v36,
          *(void **)(v37 + 56744),
          4u,
          2u,
          0x1Bu,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
          ProcessId);
      }
      *((_DWORD *)a2 + 3) |= 0x100u;
      goto LABEL_107;
    }
    if ( v10 != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 574);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v23 = 0;
    }
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        *(void **)(v25 + 56744),
        4u,
        2u,
        0x1Cu,
        (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
        ProcessId);
    }
    v26 = *((_DWORD *)a2 + 3);
    if ( (v26 & 0x100) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v9 = 0;
      }
      v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v27,
          *(void **)(v28 + 56744),
          4u,
          2u,
          0x1Du,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
      }
      goto LABEL_107;
    }
    if ( v26 >= 0 )
    {
      v31 = this;
      if ( !CForegroundLaunch::_CheckAllowForeground(this, a2) )
      {
        goto LABEL_74;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v29 = 0;
      }
      v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v30 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v43) = ProcessId;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v29,
          v46,
          *(void **)(v30 + 56744),
          4u,
          2u,
          0x1Eu,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
          v43);
      }
      v31 = this;
    }
    *((_DWORD *)a2 + 3) |= 0x100u;
LABEL_74:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v9 = 0;
    }
    v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v33 = *((_DWORD *)a2 + 3);
      v34 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      v35 = "given";
      if ( (v33 & 0x100) == 0 )
      {
        v35 = "NOT given";
      }
      WPP_RECORDER_AND_TRACE_SF_sD(
        WPP_GLOBAL_Control->Logger,
        v9,
        v32,
        v34,
        v42,
        2u,
        0x1Fu,
        (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
        v35);
    }
    goto LABEL_108;
  }
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v7 = *((_DWORD *)a2 + 14);
    v8 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(v8 + 56744),
      4u,
      2u,
      0x15u,
      (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
      v7);
  }
}
