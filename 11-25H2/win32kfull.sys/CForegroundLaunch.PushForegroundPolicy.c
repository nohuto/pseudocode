/*
 * XREFs of ?PushForegroundPolicy@CForegroundLaunch@@QEAAXPEAU_EPROCESS@@UtagProcessLaunchPolicy@@@Z
 * Callers:
 *     EditionPushProcessLaunchForegroundPolicyEx
 * Callees:
 *     ?_ApplyBoost@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@W4ForegroundPriorityClass@ForegroundBoost@@@Z
 *     ?IsValid@CProcessAsPid@@QEBA_NXZ
 *     ?Store@CProcessAsPid@@QEAA_NPEAU_EPROCESS@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_Ddd
 */

void __fastcall CForegroundLaunch::PushForegroundPolicy(__int64 a1, _KPROCESS *a2, __int64 a3)
{
  char v3; // si
  int v4; // ebx
  __int64 v7; // rdx
  char v8; // di
  char v9; // bl
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // di
  WPP_TRACE_CONTROL_BLOCK *v15; // rdx
  char v16; // r15
  __int64 UserSessionState; // rax
  unsigned int i; // r15d
  __int64 v19; // rsi
  char v20; // bl
  __int64 v21; // rax
  __int64 v22; // rdx
  char v23; // si
  char v24; // r15
  __int64 v25; // rax
  char v26; // bl
  char v27; // si
  __int64 v28; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v30; // [rsp+40h] [rbp-68h]
  __int64 v31; // [rsp+48h] [rbp-60h]
  __int64 v32; // [rsp+50h] [rbp-58h]
  BOOL v33; // [rsp+B0h] [rbp+8h]
  int v35; // [rsp+C4h] [rbp+1Ch]
  unsigned int ProcessId; // [rsp+C8h] [rbp+20h]

  v35 = HIDWORD(a3);
  v3 = 0;
  v4 = a3;
  if ( !(_DWORD)a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 405);
  }
  if ( v4 == 4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 406);
  }
  W32AcquirePushLockExclusiveEx((PULONG_PTR)a1, 0);
  if ( *(_BYTE *)(a1 + 440) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 411);
  }
  if ( *(_BYTE *)(a1 + 416) )
  {
    ProcessId = (unsigned int)PsGetProcessId(a2);
    v14 = 1;
    v33 = v35 == 1;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v11 = WPP_GLOBAL_Control->Flags[0];
      if ( (v11 & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v3 = 1;
      }
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(v11, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_Ddd(
        WPP_GLOBAL_Control->Logger,
        v3,
        v16,
        *(void **)(UserSessionState + 56744),
        4u,
        2u,
        0x11u,
        (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
        ProcessId,
        v4,
        v35);
    }
    for ( i = 0; ; ++i )
    {
      if ( i >= 0xA )
      {
        goto LABEL_29;
      }
      v19 = a1 + 32 * (i + 3LL);
      if ( !CProcessAsPid::IsValid((CProcessAsPid *)v19, (__int64)v15, v12, v13) )
      {
        break;
      }
    }
    if ( !CProcessAsPid::Store((CProcessAsPid *)v19, a2) )
    {
      *(_QWORD *)v19 = 0LL;
      *(_QWORD *)(v19 + 8) = 0LL;
      *(_DWORD *)(v19 + 16) = 0;
      *(_DWORD *)(v19 + 20) = 0;
      *(_QWORD *)(v19 + 24) = 0LL;
LABEL_29:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v14 = 0;
      }
      v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        LODWORD(v30) = ProcessId;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v14,
          v20,
          *(void **)(v21 + 56744),
          3u,
          2u,
          0x14u,
          (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
          v30);
      }
      goto LABEL_36;
    }
    *(_DWORD *)(v19 + 20) = v33;
    *(_DWORD *)(v19 + 16) = v4;
    *(_QWORD *)(v19 + 24) = PsGetProcessCreateTimeQuadPart(a2);
    v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
      LODWORD(v32) = v35;
      LODWORD(v31) = v4;
      LODWORD(v30) = ProcessId;
      WPP_RECORDER_AND_TRACE_SF_Ddd(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        *(void **)(v25 + 56744),
        4u,
        2u,
        0x12u,
        (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
        v30,
        v31,
        v32);
    }
    if ( v33 )
    {
      v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
        LODWORD(v30) = ProcessId;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          *(void **)(v28 + 56744),
          4u,
          2u,
          0x13u,
          (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
          v30);
      }
      ProcessWin32Process = PsGetProcessWin32Process((__int64)a2);
      if ( ProcessWin32Process )
      {
        ProcessWin32Process &= -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
      }
      CForegroundLaunch::_ApplyBoost(a1, ProcessWin32Process, 1u);
    }
  }
  else
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(v10 + 56744),
        3u,
        2u,
        0x10u,
        (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids);
    }
  }
LABEL_36:
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)a1, 0);
}
