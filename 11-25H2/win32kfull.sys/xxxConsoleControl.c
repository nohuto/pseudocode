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
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  PEPROCESS *v19; // r14
  void *Flags; // rcx
  PEPROCESS ThreadProcess; // rax
  __int64 v22; // r9
  unsigned __int64 ProcessInfo; // rdi
  PETHREAD v24; // rcx
  char v25; // r15
  void *v26; // rcx
  NTSTATUS v27; // eax
  PETHREAD v28; // r13
  int ProcessSessionId; // ebx
  __int64 ProcessWin32Process; // rax
  __int64 v31; // rdx
  __int64 v32; // r14
  char v33; // r12
  int v34; // ebx
  __int64 UserSessionState; // rax
  char v36; // r12
  int v37; // ebx
  __int64 v38; // rax
  __int64 v39; // rax
  unsigned int v40; // eax
  PVOID v42[2]; // [rsp+50h] [rbp-79h] BYREF
  char v43; // [rsp+64h] [rbp-65h]
  __int64 v44; // [rsp+68h] [rbp-61h]
  __int64 v45; // [rsp+80h] [rbp-49h]
  _BYTE v46[128]; // [rsp+A0h] [rbp-29h] BYREF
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
    return (unsigned int)xxxUserNotifyConsoleApplication(a2, (__int64)a2);
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 5513);
    v40 = -1073741637;
    if ( a3 != 24 )
    {
      return (unsigned int)-1073741811;
    }
    return v40;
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
      v39 = ValidateHwnd((__int64)*a2);
      if ( v39 )
      {
        *(_DWORD *)(*(_QWORD *)(v39 + 16) + 932LL) = a2[1].ProcessID;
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
      v25 = 1;
      v26 = (void *)*a2;
      Thread = 0LL;
      v27 = ObReferenceObjectByHandle(v26, 0x200u, (POBJECT_TYPE)PsProcessType, 1, (PVOID *)&Thread, 0LL);
      v28 = Thread;
      v5 = v27;
      if ( v27 < 0 )
      {
        return v5;
      }
      ProcessSessionId = PsGetProcessSessionIdEx((__int64)Thread);
      if ( ProcessSessionId == (unsigned int)W32GetCurrentWin32kSessionId() )
      {
        ProcessWin32Process = PsGetProcessWin32Process((__int64)v28);
        v32 = ProcessWin32Process;
        if ( ProcessWin32Process && *(_QWORD *)ProcessWin32Process )
        {
          if ( a2[1].ProcessID )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v25 = 0;
            }
            v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v34 = *(_DWORD *)(ProcessWin32Process + 56);
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v31);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v25,
                v33,
                *(void **)(UserSessionState + 56744),
                4u,
                2u,
                0x1Fu,
                (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
                v34);
            }
            *(_DWORD *)(v32 + 12) |= 0x4080000u;
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v25 = 0;
            }
            v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v37 = *(_DWORD *)(ProcessWin32Process + 56);
              v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v31);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v25,
                v36,
                *(void **)(v38 + 56744),
                4u,
                2u,
                0x20u,
                (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
                v37);
            }
            *(_DWORD *)(v32 + 12) &= 0xFBF7FFFF;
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
      v24 = v28;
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
    v12 = v11;
    if ( v11 )
    {
      v13 = *(_QWORD *)(v11 + 40);
      if ( *(char *)(v13 + 19) >= 0 && (*(_BYTE *)(v13 + 18) & 4) == 0 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
        v16 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v16 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v12 + 16) + 464LL) == v16 )
        {
          CLockProcessByPid::CLockProcessByPid((__int64)v42, (int)a2[1].ProcessID, 0, v15, 1);
          v17 = v44;
          if ( v44 )
          {
            v18 = PsGetProcessWin32Process(v44);
            v19 = (PEPROCESS *)v18;
            if ( v18 )
            {
              v19 = (PEPROCESS *)(-(__int64)(*(_QWORD *)v18 != 0LL) & v18);
            }
            v17 = v44;
          }
          else
          {
            v19 = 0LL;
          }
          if ( v17 )
          {
            if ( (v43 & 8) != 0 )
            {
              *((_QWORD *)PtiCurrent() + 48) = v45;
            }
            CLockProcessByPid::_Cleanup(v42);
          }
          if ( v19 )
          {
            Flags = (void *)a2[1].Flags;
            Thread = 0LL;
            if ( (int)LockThreadByClientId(Flags, &Thread) >= 0 )
            {
              ThreadProcess = PsGetThreadProcess(Thread);
              if ( ThreadProcess && ThreadProcess == *v19 )
              {
                if ( (*(_DWORD *)(v12 + 380) & 0x8000000) != 0 )
                {
                  CLockProcessByPid::CLockProcessByPid((__int64)v46, *(int *)(*(_QWORD *)(v12 + 40) + 332LL), 0, v22, 1);
                  ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v46);
                  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v46);
                  if ( ProcessInfo )
                  {
                    tagWND::DwsUnlinkProcess(v12, ProcessInfo, 1LL);
                  }
                }
                if ( *(PEPROCESS **)(*(_QWORD *)(v12 + 16) + 464LL) != v19 && IsTopLevelWindow(v12) )
                {
                  tagWND::DwsLinkProcess(v12, (__int64)v19, 1LL);
                }
                v5 = 0;
                *(_DWORD *)(*(_QWORD *)(v12 + 40) + 328LL) = a2[1].Flags;
                *(_DWORD *)(*(_QWORD *)(v12 + 40) + 332LL) = a2[1].ProcessID;
              }
              v24 = Thread;
LABEL_37:
              ObfDereferenceObject(v24);
            }
          }
        }
      }
    }
  }
  return v5;
}
