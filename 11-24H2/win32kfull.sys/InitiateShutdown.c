/*
 * XREFs of ?InitiateShutdown@@YAJPEAU_ETHREAD@@PEAK@Z
 * Callers:
 *     xxxSetInformationThread
 * Callees:
 *     ?NotifyLogon@@YAHK@Z
 *     __security_check_cookie
 *     W32GetThreadWin32Thread
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall InitiateShutdown(PETHREAD Thread, unsigned int *a2)
{
  int v4; // edi
  unsigned int v5; // edi
  PEPROCESS ThreadProcess; // rax
  _QWORD *ProcessWin32Process; // rax
  __int64 v8; // rcx
  _QWORD *v9; // r14
  __int64 v10; // r13
  HANDLE v11; // rbx
  __int64 v12; // rcx
  char v13; // si
  char v14; // di
  HANDLE ProcessId; // rbx
  __int64 v16; // rcx
  __int64 UserSessionState; // rax
  char v19; // di
  HANDLE v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  PEPROCESS v23; // rcx
  char v24; // r12
  int v25; // edi
  unsigned int ThreadId; // ebx
  __int64 v27; // rcx
  __int64 v28; // rax
  char v29; // di
  HANDLE v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rbx
  __int64 v36; // rcx
  char v37; // r14
  unsigned int CurrentThreadId; // ebx
  __int64 v39; // rcx
  __int64 v40; // rcx
  HANDLE v41; // rbx
  __int64 v42; // rcx
  __int64 ThreadWin32Thread; // rbx
  int v44; // edi
  unsigned int v45; // ebx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 CurrentThreadProcessId; // rbx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // [rsp+50h] [rbp-30h] BYREF
  _DWORD v55[6]; // [rsp+58h] [rbp-28h] BYREF

  v54 = 0LL;
  GetProcessLuid((__int64)Thread, (__int64)&v54);
  v4 = *a2;
  if ( v54 == __PAIR64__(luidSystem[1], luidSystem[0]) )
  {
    v5 = v4 | 0x100;
  }
  else
  {
    v5 = v4 & 0xFFFFFEFF;
  }
  ThreadProcess = PsGetThreadProcess(Thread);
  ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process((__int64)ThreadProcess);
  v9 = ProcessWin32Process;
  if ( !ProcessWin32Process || !*ProcessWin32Process )
  {
    return 3221225480LL;
  }
  v10 = ProcessWin32Process[83];
  v11 = *(HANDLE *)(W32GetUserSessionState(v8) + 51056);
  v13 = 1;
  if ( PsGetThreadProcessId(Thread) == v11 )
  {
    goto LABEL_44;
  }
  v5 &= ~0x200u;
  *a2 = v5;
  if ( !v10 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x400) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v13 = 0;
    }
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      ProcessId = PsGetProcessId((PEPROCESS)*v9);
      UserSessionState = W32GetUserSessionState(v16);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(UserSessionState + 56744),
        3u,
        0xBu,
        0xAu,
        (GUID *)&WPP_3d0f1e76732a33719bfd44f43d74b593_Traceguids,
        ProcessId);
    }
    return 3221225480LL;
  }
  if ( !RtlAreAllAccessesGranted(*((_DWORD *)v9 + 170), 0x40u) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x400) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v13 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = PsGetProcessId((PEPROCESS)*v9);
      v22 = W32GetUserSessionState(v21);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v13,
        v19,
        *(void **)(v22 + 56744),
        3u,
        0xBu,
        0xBu,
        (GUID *)&WPP_3d0f1e76732a33719bfd44f43d74b593_Traceguids,
        v20);
    }
    return 3221225506LL;
  }
  if ( (v5 & 1) != 0 )
  {
    v23 = (PEPROCESS)*v9;
    v55[3] = 0;
    v55[4] = 0;
    v55[0] = 1;
    v55[1] = 1;
    v55[2] = 19;
    if ( !(unsigned __int8)IsPrivileged((__int64)v23, (__int64)Thread, (__int64)v55) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x400) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v13 = 0;
      }
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v25 = *((_DWORD *)v9 + 14);
        ThreadId = (unsigned int)PsGetThreadId(Thread);
        v28 = W32GetUserSessionState(v27);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v13,
          v24,
          *(void **)(v28 + 56744),
          3u,
          0xBu,
          0xCu,
          (GUID *)&WPP_3d0f1e76732a33719bfd44f43d74b593_Traceguids,
          ThreadId,
          v25);
      }
      return 3221225569LL;
    }
LABEL_44:
    if ( *(_DWORD *)(W32GetUserSessionState(v12) + 50968) )
    {
      v34 = *(_QWORD *)(W32GetUserSessionState(v33) + 51024);
      if ( (_DWORD)v54 != *(_DWORD *)(v34 + 176)
        || (v34 = *(_QWORD *)(W32GetUserSessionState(v34) + 51024), HIDWORD(v54) != *(_DWORD *)(v34 + 180)) )
      {
        v35 = *(_QWORD *)(W32GetUserSessionState(v34) + 51000);
        if ( v35 != *(_QWORD *)(W32GetUserSessionState(v36) + 51056) )
        {
          return 3221226029LL;
        }
      }
      v37 = v5 & ~(unsigned __int8)*(_DWORD *)(W32GetUserSessionState(v34) + 50996) & 7;
      if ( v37 )
      {
        CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
        if ( CurrentThreadId != *(_DWORD *)(W32GetUserSessionState(v39) + 50968) )
        {
          if ( (v5 & 1) == 0 && v10 != *(_QWORD *)(W32GetUserSessionState(v40) + 51024) )
          {
            return 2147483665LL;
          }
          if ( (v37 & 4) != 0 )
          {
            return 3221226029LL;
          }
        }
      }
      return 259LL;
    }
    v41 = *(HANDLE *)(W32GetUserSessionState(v33) + 51056);
    if ( PsGetThreadProcessId(Thread) != v41 )
    {
      ThreadWin32Thread = W32GetThreadWin32Thread((__int64)Thread);
      if ( (v5 & 0x8000) != 0 )
      {
        v5 &= ~0x8000u;
        *a2 = v5;
      }
      if ( (unsigned int)NotifyLogon(v5) )
      {
        return 259LL;
      }
      if ( ThreadWin32Thread && *(_DWORD *)(ThreadWin32Thread + 952) )
      {
        return 3221225688LL;
      }
    }
    v44 = v5 | 0x200;
    *a2 = v44;
    *(_DWORD *)(W32GetUserSessionState(v42) + 50996) = v44;
    v45 = (unsigned int)PsGetCurrentThreadId();
    *(_DWORD *)(W32GetUserSessionState(v46) + 50968) = v45;
    v48 = W32GetUserSessionState(v47);
    *(_DWORD *)(*(_QWORD *)(v48 + 21056) + 2236LL) |= 1u;
    CurrentThreadProcessId = PsGetCurrentThreadProcessId();
    *(_QWORD *)(W32GetUserSessionState(v50) + 51000) = CurrentThreadProcessId;
    v52 = W32GetUserSessionState(v51);
    LockObjectAssignment(v52 + 51024, v10);
    LODWORD(CurrentThreadProcessId) = *(_DWORD *)(v10 + 64);
    *(_QWORD *)(v10 + 176) = v54;
    *(_DWORD *)(W32GetUserSessionState(v53) + 50992) = CurrentThreadProcessId & 3;
    *(_DWORD *)(v10 + 64) |= 0xAu;
    return 0LL;
  }
  if ( (*(_DWORD *)(v10 + 64) & 4) == 0 )
  {
    goto LABEL_44;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x400) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v13 = 0;
  }
  v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v30 = PsGetProcessId((PEPROCESS)*v9);
    v32 = W32GetUserSessionState(v31);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v13,
      v29,
      *(void **)(v32 + 56744),
      3u,
      0xBu,
      0xDu,
      (GUID *)&WPP_3d0f1e76732a33719bfd44f43d74b593_Traceguids,
      v30,
      v10);
  }
  return 3221225488LL;
}
