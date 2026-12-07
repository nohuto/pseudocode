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
  __int64 v18; // rdx
  __int64 v19; // rdx
  char v20; // bl
  void *v21; // r9
  __int64 v22; // rdx
  char v23; // bl
  void *v24; // r9
  char v25; // r12
  char v26; // r13
  __int64 v27; // rax
  int v28; // eax
  char v29; // bl
  __int64 v30; // rax
  char v31; // r13
  __int64 v32; // rax
  struct W32_PUSH_LOCK *v33; // r13
  char v34; // bp
  int v35; // ebx
  void *v36; // r9
  const char *v37; // rax
  char v38; // bl
  __int64 v39; // rax
  char v40; // bl
  void *v41; // r9
  char v42; // bl
  void *v43; // r9
  __int64 v44; // [rsp+20h] [rbp-68h]
  __int64 v45; // [rsp+40h] [rbp-48h]
  char v47; // [rsp+A0h] [rbp+18h]
  char v48; // [rsp+A0h] [rbp+18h]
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
    v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
      WPP_RECORDER_AND_TRACE_SF_dD(
        WPP_GLOBAL_Control->Logger,
        v2,
        v47,
        *(void **)(UserSessionState + 56744),
        v44,
        2u,
        0x16u,
        (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids);
    }
    if ( (*(_DWORD *)(W32GetUserSessionState(v16, v11) + 54352) & 0x8000000) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v9 = 0;
      }
      v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v43 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v18) + 56744);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v9,
          v42,
          v43,
          4u,
          2u,
          0x17u,
          (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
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
      v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v21 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v19) + 56744);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v9,
          v20,
          v21,
          4u,
          2u,
          0x18u,
          (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
          ProcessId);
      }
LABEL_107:
      v33 = this;
LABEL_108:
      W32ReleasePushLockExclusiveEx(v33, 0);
      return;
    }
    v22 = *((unsigned int *)a2 + 3);
    if ( (v22 & 0x40) == 0 )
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
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v24 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v22) + 56744);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v9,
          v23,
          v24,
          4u,
          2u,
          0x19u,
          (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
          ProcessId);
      }
      goto LABEL_107;
    }
    if ( v10 == 2 )
    {
      if ( (v22 & 0x100) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 555);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v9 = 0;
      }
      v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v41 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v22) + 56744);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v9,
          v40,
          v41,
          4u,
          2u,
          0x1Au,
          (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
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
      v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v9,
          v38,
          *(void **)(v39 + 56744),
          4u,
          2u,
          0x1Bu,
          (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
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
      || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v25 = 0;
    }
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(v27 + 56744),
        4u,
        2u,
        0x1Cu,
        (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
        ProcessId);
    }
    v28 = *((_DWORD *)a2 + 3);
    if ( (v28 & 0x100) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v9 = 0;
      }
      v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v29,
          *(void **)(v30 + 56744),
          4u,
          2u,
          0x1Du,
          (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids);
      }
      goto LABEL_107;
    }
    if ( v28 >= 0 )
    {
      v33 = this;
      if ( !CForegroundLaunch::_CheckAllowForeground(this, a2) )
      {
        goto LABEL_74;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v31 = 0;
      }
      v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
        LODWORD(v45) = ProcessId;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v31,
          v48,
          *(void **)(v32 + 56744),
          4u,
          2u,
          0x1Eu,
          (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
          v45);
      }
      v33 = this;
    }
    *((_DWORD *)a2 + 3) |= 0x100u;
LABEL_74:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v9 = 0;
    }
    v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v35 = *((_DWORD *)a2 + 3);
      v36 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v22) + 56744);
      v37 = "given";
      if ( (v35 & 0x100) == 0 )
      {
        v37 = "NOT given";
      }
      WPP_RECORDER_AND_TRACE_SF_sD(
        WPP_GLOBAL_Control->Logger,
        v9,
        v34,
        v36,
        v44,
        2u,
        0x1Fu,
        (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
        v37);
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
    v8 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(v8 + 56744),
      4u,
      2u,
      0x15u,
      (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
      v7);
  }
}
