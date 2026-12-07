/*
 * XREFs of xxxConsoleControl
 * Callers:
 *     NtUserConsoleControl
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?_Cleanup@CLockProcessByPid@@AEAAXXZ
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetConsoleCaretInfo@@YAHPEAU_CONSOLE_CARET_INFO@@@Z
 *     ?xxxUserNotifyConsoleApplication@@YAJPEAU_CONSOLE_PROCESS_INFO@@@Z
 *     _IsTopLevelWindow
 *     LockThreadByClientId
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall xxxConsoleControl(int a1, struct _CONSOLE_PROCESS_INFO *a2, int a3)
{
  unsigned int v5; // edi
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  PEPROCESS *v22; // r14
  struct tagTHREADINFO *v23; // rax
  void *Flags; // rcx
  PEPROCESS ThreadProcess; // rax
  __int64 v26; // r9
  unsigned __int64 ProcessInfo; // rdi
  __int64 v28; // rdx
  PETHREAD v29; // rcx
  char v30; // r15
  void *v31; // rcx
  NTSTATUS v32; // eax
  PETHREAD v33; // r13
  int ProcessSessionId; // ebx
  __int64 ProcessWin32Process; // rax
  __int64 v36; // r14
  char v37; // r12
  int v38; // ebx
  __int64 UserSessionState; // rax
  char v40; // r12
  int v41; // ebx
  __int64 v42; // rax
  __int64 v43; // rax
  unsigned int v44; // eax
  PVOID v46[2]; // [rsp+50h] [rbp-79h] BYREF
  char v47; // [rsp+64h] [rbp-65h]
  __int64 v48; // [rsp+68h] [rbp-61h]
  __int64 v49; // [rsp+80h] [rbp-49h]
  _BYTE v50[128]; // [rsp+A0h] [rbp-29h] BYREF
  PETHREAD Thread; // [rsp+148h] [rbp+7Fh] BYREF

  v5 = 0;
  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  v6 = a1 - 1;
  if ( !v6 )
  {
    if ( a3 != 8 )
    {
      return (unsigned int)-1073741811;
    }
    return (unsigned int)xxxUserNotifyConsoleApplication(a2);
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 5513);
    v44 = -1073741637;
    if ( a3 != 24 )
    {
      return (unsigned int)-1073741811;
    }
    return v44;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( a3 == 24 )
    {
      xxxSetConsoleCaretInfo((struct _CONSOLE_CARET_INFO *)a2);
      return v5;
    }
    return (unsigned int)-1073741811;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( a3 == 16 )
    {
      v43 = ValidateHwnd((__int64)*a2);
      if ( v43 )
      {
        *(_DWORD *)(*(_QWORD *)(v43 + 16) + 932LL) = a2[1].ProcessID;
        return v5;
      }
    }
    return (unsigned int)-1073741811;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( a3 == 16 )
    {
      v30 = 1;
      v31 = (void *)*a2;
      Thread = 0LL;
      v32 = ObReferenceObjectByHandle(v31, 0x200u, (POBJECT_TYPE)PsProcessType, 1, (PVOID *)&Thread, 0LL);
      v33 = Thread;
      v5 = v32;
      if ( v32 < 0 )
      {
        return v5;
      }
      ProcessSessionId = PsGetProcessSessionIdEx((__int64)Thread);
      if ( ProcessSessionId == (unsigned int)W32GetCurrentWin32kSessionId() )
      {
        ProcessWin32Process = PsGetProcessWin32Process((__int64)v33);
        v36 = ProcessWin32Process;
        if ( ProcessWin32Process && *(_QWORD *)ProcessWin32Process )
        {
          if ( a2[1].ProcessID )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v30 = 0;
            }
            v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v38 = *(_DWORD *)(ProcessWin32Process + 56);
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v30,
                v37,
                *(void **)(UserSessionState + 56744),
                4u,
                2u,
                0x1Fu,
                (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
                v38);
            }
            *(_DWORD *)(v36 + 12) |= 0x4080000u;
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v30 = 0;
            }
            v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v41 = *(_DWORD *)(ProcessWin32Process + 56);
              v42 = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v30,
                v40,
                *(void **)(v42 + 56744),
                4u,
                2u,
                0x20u,
                (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
                v41);
            }
            *(_DWORD *)(v36 + 12) &= 0xFBF7FFFF;
          }
        }
        else
        {
          v5 = -1073741816;
        }
      }
      else
      {
        v5 = -1073741811;
      }
      v29 = v33;
      goto LABEL_37;
    }
    return (unsigned int)-1073741811;
  }
  if ( v10 != 1 )
  {
    return (unsigned int)-1073741821;
  }
  v5 = -1073741811;
  if ( a3 == 16 )
  {
    v5 = -1073741790;
    v11 = ValidateHwnd((__int64)*a2);
    v13 = v11;
    if ( v11 )
    {
      v14 = *(_QWORD *)(v11 + 40);
      if ( *(char *)(v14 + 19) >= 0 && (*(_BYTE *)(v14 + 18) & 4) == 0 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
        v17 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v17 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v13 + 16) + 464LL) == v17 )
        {
          CLockProcessByPid::CLockProcessByPid((__int64)v46, (int)a2[1].ProcessID, 0, v16, 1);
          v20 = v48;
          if ( v48 )
          {
            v21 = PsGetProcessWin32Process(v48);
            v22 = (PEPROCESS *)v21;
            if ( v21 )
            {
              v19 = -(__int64)(*(_QWORD *)v21 != 0LL);
              v22 = (PEPROCESS *)(v19 & v21);
            }
            v20 = v48;
          }
          else
          {
            v22 = 0LL;
          }
          if ( v20 )
          {
            if ( (v47 & 8) != 0 )
            {
              v23 = PtiCurrent(v19, v18);
              *((_QWORD *)v23 + 48) = v49;
            }
            CLockProcessByPid::_Cleanup(v46);
          }
          if ( v22 )
          {
            Flags = (void *)a2[1].Flags;
            Thread = 0LL;
            if ( (int)LockThreadByClientId(Flags, &Thread) >= 0 )
            {
              ThreadProcess = PsGetThreadProcess(Thread);
              if ( ThreadProcess && ThreadProcess == *v22 )
              {
                if ( (*(_DWORD *)(v13 + 380) & 0x8000000) != 0 )
                {
                  CLockProcessByPid::CLockProcessByPid((__int64)v50, *(int *)(*(_QWORD *)(v13 + 40) + 332LL), 0, v26, 1);
                  ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v50);
                  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v50, v28);
                  if ( ProcessInfo )
                  {
                    tagWND::DwsUnlinkProcess(v13, ProcessInfo, 1LL);
                  }
                }
                if ( *(PEPROCESS **)(*(_QWORD *)(v13 + 16) + 464LL) != v22 && IsTopLevelWindow(v13) )
                {
                  tagWND::DwsLinkProcess(v13, (__int64)v22, 1LL);
                }
                v5 = 0;
                *(_DWORD *)(*(_QWORD *)(v13 + 40) + 328LL) = a2[1].Flags;
                *(_DWORD *)(*(_QWORD *)(v13 + 40) + 332LL) = a2[1].ProcessID;
              }
              v29 = Thread;
LABEL_37:
              ObfDereferenceObject(v29);
            }
          }
        }
      }
    }
  }
  return v5;
}
