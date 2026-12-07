/*
 * XREFs of ?xxxUserNotifyProcessCreate@@YAJKW4_NotifyProcessCreateHints@@@Z
 * Callers:
 *     NtUserNotifyProcessCreate
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?_Cleanup@CLockProcessByPid@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall xxxUserNotifyProcessCreate(int a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  char v6; // di
  char v7; // bl
  char v8; // r14
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  AtomicExecutionCheck *v11; // r8
  char v12; // si
  int v13; // ebx
  __int64 v14; // rax
  int W32ProcessImpl; // ebx
  char v16; // si
  char v17; // r14
  int CurrentWin32kSessionId; // ebx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  char v23; // si
  __int64 v24; // rax
  __int64 ProcessWin32Process; // rax
  char v26; // r14
  char v27; // r15
  int v28; // ebx
  __int64 v29; // rcx
  __int64 v30; // rax
  char v31; // si
  __int64 v32; // rax
  struct tagTHREADINFO *v33; // rax
  __int64 v35; // [rsp+48h] [rbp-29h]
  __int64 v36; // [rsp+50h] [rbp-21h]
  PVOID v37; // [rsp+58h] [rbp-19h] BYREF
  int v38; // [rsp+60h] [rbp-11h]
  char v39; // [rsp+6Ch] [rbp-5h]
  AtomicExecutionCheck *v40; // [rsp+70h] [rbp-1h]
  __int64 v41; // [rsp+88h] [rbp+17h]

  v4 = a1;
  if ( (a2 & 0xC) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 295);
  }
  if ( (a2 & 3) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 299);
  }
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0xFu,
      (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
      v4);
  }
  CLockProcessByPid::CLockProcessByPid((__int64)&v37, v4, 512, a4, (a2 & 0x10) == 0);
  v11 = v40;
  if ( v40 )
  {
    if ( (a2 & 0x10) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v16 = 0;
      }
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
        v20 = W32GetUserSessionState(v19);
        LODWORD(v35) = v4;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(v20 + 56744),
          4u,
          3u,
          0x11u,
          (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
          v35,
          CurrentWin32kSessionId);
        v11 = v40;
      }
      if ( PsGetProcessWin32Process((__int64)v11) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 327);
      }
      W32ProcessImpl = AllocateW32ProcessImpl((__int64)v40);
      if ( W32ProcessImpl >= 0 )
      {
        v22 = (__int64)v40;
        if ( v40 )
        {
          ProcessWin32Process = PsGetProcessWin32Process((__int64)v40);
          if ( ProcessWin32Process )
          {
            v22 = -*(_QWORD *)ProcessWin32Process;
            v21 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
            ProcessWin32Process &= v21;
          }
        }
        else
        {
          ProcessWin32Process = 0LL;
        }
        *(_QWORD *)(ProcessWin32Process + 808) |= 0x10000000uLL;
      }
      else
      {
        v21 = (__int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v22 = WPP_GLOBAL_Control->Flags[0], (v22 & 4) == 0)
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v6 = 0;
        }
        v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v24 = W32GetUserSessionState(v22);
          LODWORD(v36) = W32ProcessImpl;
          LODWORD(v35) = v4;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v6,
            v23,
            *(void **)(v24 + 56744),
            3u,
            3u,
            0x12u,
            (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
            v35,
            v36);
        }
      }
    }
    else
    {
      if ( (a2 & 0x20) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v26 = 0;
        }
        v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v28 = W32GetCurrentWin32kSessionId();
          v30 = W32GetUserSessionState(v29);
          LODWORD(v35) = v4;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v26,
            v27,
            *(void **)(v30 + 56744),
            4u,
            3u,
            0x13u,
            (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
            v35,
            v28);
          v11 = v40;
        }
      }
      W32ProcessImpl = xxxSetProcessInitState(v11, (unsigned int)((a2 & 1) == 0) + 1);
      if ( W32ProcessImpl < 0 )
      {
        v21 = (__int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v22 = WPP_GLOBAL_Control->Flags[0], (v22 & 4) == 0)
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v6 = 0;
        }
        v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v32 = W32GetUserSessionState(v22);
          LODWORD(v36) = W32ProcessImpl;
          LODWORD(v35) = v4;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v6,
            v31,
            *(void **)(v32 + 56744),
            3u,
            3u,
            0x14u,
            (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
            v35,
            v36);
        }
      }
    }
    if ( v40 )
    {
      if ( (v39 & 8) != 0 )
      {
        v33 = PtiCurrent(v22, v21);
        *((_QWORD *)v33 + 48) = v41;
      }
      CLockProcessByPid::_Cleanup(&v37);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = v38;
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v35) = v4;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v6,
        v12,
        *(void **)(v14 + 56744),
        3u,
        3u,
        0x10u,
        (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
        v35,
        v13);
    }
    W32ProcessImpl = v38;
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)&v37, v10);
  }
  return (unsigned int)W32ProcessImpl;
}
