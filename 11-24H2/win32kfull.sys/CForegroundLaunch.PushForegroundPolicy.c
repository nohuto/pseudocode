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
  char v7; // di
  char v8; // bl
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  char v13; // di
  WPP_TRACE_CONTROL_BLOCK *v14; // rdx
  char v15; // r15
  __int64 UserSessionState; // rax
  unsigned int i; // r15d
  __int64 v18; // rsi
  char v19; // bl
  __int64 v20; // rax
  char v21; // si
  char v22; // r15
  __int64 v23; // rax
  char v24; // bl
  char v25; // si
  __int64 v26; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v28; // [rsp+40h] [rbp-68h]
  __int64 v29; // [rsp+48h] [rbp-60h]
  __int64 v30; // [rsp+50h] [rbp-58h]
  BOOL v31; // [rsp+B0h] [rbp+8h]
  int v33; // [rsp+C4h] [rbp+1Ch]
  unsigned int ProcessId; // [rsp+C8h] [rbp+20h]

  v33 = HIDWORD(a3);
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
    v13 = 1;
    v31 = v33 == 1;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v10 = WPP_GLOBAL_Control->Flags[0];
      if ( (v10 & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v3 = 1;
      }
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(v10);
      WPP_RECORDER_AND_TRACE_SF_Ddd(
        WPP_GLOBAL_Control->Logger,
        v3,
        v15,
        *(void **)(UserSessionState + 56744),
        4u,
        2u,
        0x11u,
        (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
        ProcessId,
        v4,
        v33);
    }
    for ( i = 0; ; ++i )
    {
      if ( i >= 0xA )
      {
        goto LABEL_29;
      }
      v18 = a1 + 32 * (i + 3LL);
      if ( !CProcessAsPid::IsValid((CProcessAsPid *)v18, (__int64)v14, v11, v12) )
      {
        break;
      }
    }
    if ( !CProcessAsPid::Store((CProcessAsPid *)v18, a2) )
    {
      *(_QWORD *)v18 = 0LL;
      *(_QWORD *)(v18 + 8) = 0LL;
      *(_DWORD *)(v18 + 16) = 0;
      *(_DWORD *)(v18 + 20) = 0;
      *(_QWORD *)(v18 + 24) = 0LL;
LABEL_29:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v13 = 0;
      }
      v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v20 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v28) = ProcessId;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v13,
          v19,
          *(void **)(v20 + 56744),
          3u,
          2u,
          0x14u,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
          v28);
      }
      goto LABEL_36;
    }
    *(_DWORD *)(v18 + 20) = v31;
    *(_DWORD *)(v18 + 16) = v4;
    *(_QWORD *)(v18 + 24) = PsGetProcessCreateTimeQuadPart(a2);
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v30) = v33;
      LODWORD(v29) = v4;
      LODWORD(v28) = ProcessId;
      WPP_RECORDER_AND_TRACE_SF_Ddd(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v23 + 56744),
        4u,
        2u,
        0x12u,
        (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
        v28,
        v29,
        v30);
    }
    if ( v31 )
    {
      v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v28) = ProcessId;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v26 + 56744),
          4u,
          2u,
          0x13u,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
          v28);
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
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(v9 + 56744),
        3u,
        2u,
        0x10u,
        (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
    }
  }
LABEL_36:
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)a1, 0);
}
