/*
 * XREFs of ?_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z
 * Callers:
 *     ShellExecuteRegApp
 * Callees:
 *     ?_SetJobCompletionPort@@YAPEAXPEAX@Z
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     IUnknown_WaitForSteadyState
 *     McTemplateU0qz_EventWriteTransfer
 *     McTemplateU0z_EventWriteTransfer
 *     memset_0
 *     ResultFromKnownLastError
 */

__int64 __fastcall _ShellExecuteRegAppWithJobObject(const wchar_t *a1, char a2)
{
  HANDLE JobObjectW; // rsi
  signed int Error; // ebx
  __int64 v6; // rcx
  UINT SystemDirectoryW; // r14d
  void *v8; // rdi
  HANDLE Thread; // r14
  HWND v10; // rcx
  __int64 v11; // rcx
  DWORD ProcessId; // eax
  __int64 v13; // rcx
  _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+70h] [rbp-98h]
  _STARTUPINFOW StartupInfo; // [rsp+78h] [rbp-90h] BYREF
  WCHAR Buffer[264]; // [rsp+E8h] [rbp-20h] BYREF
  WCHAR CommandLine[520]; // [rsp+2F8h] [rbp+1F0h] BYREF

  JobObjectW = CreateJobObjectW(0LL, 0LL);
  if ( JobObjectW || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    SystemDirectoryW = GetSystemDirectoryW(Buffer, 0x104u);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x2000) != 0 )
    {
      McTemplateU0z_EventWriteTransfer(v6, &ShellTraceId_Explorer_ExecutingFromRunKeyAsJob_Start, a1);
    }
    Error = -2147467259;
    if ( SystemDirectoryW - 1 > 0x102 )
    {
      goto LABEL_28;
    }
    if ( PathCchAppend(Buffer, 0x104uLL, L"RunDLL32.EXE") < 0 )
    {
      goto LABEL_28;
    }
    if ( (int)StringCchPrintfW(CommandLine, 520LL, L"RunDLL32.EXE Shell32.DLL,ShellExec_RunDLL ?0x%X?%s", 1024LL, a1) < 0 )
    {
      goto LABEL_28;
    }
    *(_QWORD *)&StartupInfo.cb = 104LL;
    memset_0(&StartupInfo.lpReserved, 0, 0x60uLL);
    v16 = 0LL;
    *(_OWORD *)&ProcessInformation.hThread = 0LL;
    if ( !CreateProcessW(
            Buffer,
            CommandLine,
            0LL,
            0LL,
            0,
            4u,
            0LL,
            0LL,
            &StartupInfo,
            (LPPROCESS_INFORMATION)&ProcessInformation.hThread) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        goto LABEL_28;
      }
    }
    if ( AssignProcessToJobObject(JobObjectW, ProcessInformation.hThread) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_26:
        TerminateProcess(ProcessInformation.hThread, 5u);
LABEL_27:
        CloseHandle(ProcessInformation.hThread);
        CloseHandle(*(HANDLE *)&ProcessInformation.dwProcessId);
LABEL_28:
        CloseHandle(JobObjectW);
        return (unsigned int)Error;
      }
    }
    if ( (a2 & 2) != 0 )
    {
      v8 = _SetJobCompletionPort(JobObjectW);
      if ( v8 || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        LODWORD(ProcessInformation.hProcess) = 0;
        Thread = CreateThread(0LL, 0LL, _JobObjectWaitingThreadProc, v8, 0, (LPDWORD)&ProcessInformation);
        if ( Thread )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
          {
LABEL_20:
            CloseHandle(v8);
            goto LABEL_23;
          }
        }
        ResumeThread(*(HANDLE *)&ProcessInformation.dwProcessId);
        SHProcessMessagesUntilEvent(v10, Thread, 0xFFFFFFFF);
        CloseHandle(Thread);
        goto LABEL_20;
      }
    }
    else
    {
      ResumeThread(*(HANDLE *)&ProcessInformation.dwProcessId);
      if ( (a2 & 0x40) != 0 )
      {
        IUnknown_WaitForSteadyState(v11, (__int64)ProcessInformation.hThread);
      }
    }
LABEL_23:
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x2000) != 0 )
    {
      ProcessId = GetProcessId(ProcessInformation.hThread);
      McTemplateU0qz_EventWriteTransfer(v13, &ShellTraceId_Explorer_ExecutingFromRunKeyAsJob_Stop, ProcessId, a1);
    }
    if ( Error >= 0 )
    {
      goto LABEL_27;
    }
    goto LABEL_26;
  }
  return (unsigned int)Error;
}
