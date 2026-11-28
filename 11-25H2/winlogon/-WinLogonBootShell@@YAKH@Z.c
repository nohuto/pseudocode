/*
 * XREFs of ?WinLogonBootShell@@YAKH@Z @ 0x14005A750
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140059B40 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14005AD20 (WinMain.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14002BF10 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?InitializeAndRegisterUmfdHost@@YAXPEAX@Z @ 0x140040044 (-InitializeAndRegisterUmfdHost@@YAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140043C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x1400698F0 (IsDwmpStartWinlogonMouseThreadPresent.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B1010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall WinLogonBootShell(int a1)
{
  int v2; // r15d
  NTSTATUS v3; // esi
  BOOL v4; // ebx
  __int64 v5; // rdx
  WCHAR *v6; // rcx
  WCHAR v7; // ax
  WCHAR *v8; // rax
  __int64 v9; // rdx
  HANDLE hThread; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // edi
  int started; // eax
  HANDLE EventW; // rax
  _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+70h] [rbp-98h]
  ULONG ReturnLength; // [rsp+78h] [rbp-90h] BYREF
  int ReturnLength_4; // [rsp+7Ch] [rbp-8Ch] BYREF
  _PROCESS_INFORMATION ReturnLength_8; // [rsp+80h] [rbp-88h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+98h] [rbp-70h] BYREF
  _STARTUPINFOW lpStartupInfo; // [rsp+108h] [rbp+0h] BYREF
  int SystemInformation; // [rsp+178h] [rbp+70h] BYREF
  __int128 v25; // [rsp+17Ch] [rbp+74h]
  __int64 v26; // [rsp+18Ch] [rbp+84h]
  int v27; // [rsp+194h] [rbp+8Ch]
  WCHAR ApplicationName[264]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D0h] [rbp+2C8h]

  memset_0(ApplicationName, 0, 0x208uLL);
  *(_QWORD *)&StartupInfo.cb = 104LL;
  LODWORD(ProcessInformation.hProcess) = 0;
  v26 = 0LL;
  v27 = 0;
  SystemInformation = 0;
  ReturnLength = 0;
  StartupInfo.lpDesktop = (LPWSTR)L"Default";
  StartupInfo.lpReserved = 0LL;
  memset(&StartupInfo.lpTitle, 0, 80);
  v25 = 0LL;
  v2 = 0;
  memset(&ReturnLength_8, 0, sizeof(ReturnLength_8));
  v3 = NtQuerySystemInformation(SystemBootEnvironmentInformation, &SystemInformation, 0x20u, &ReturnLength);
  if ( v3 >= 0 )
  {
    v4 = a1 != 0;
    if ( (v26 & 0x100000000LL) != 0 )
    {
      v5 = 260LL;
      v6 = ApplicationName;
      do
      {
        if ( v5 == -2147483386 )
          break;
        v7 = *(WCHAR *)((char *)v6 + (char *)L"bootim.exe" - (char *)ApplicationName);
        if ( !v7 )
          break;
        *v6++ = v7;
        --v5;
      }
      while ( v5 );
      v8 = v6 - 1;
      if ( v5 )
        v8 = v6;
      *v8 = 0;
      if ( v5 )
      {
        if ( CreateProcessW(ApplicationName, 0LL, 0LL, 0LL, 0, 0x400u, 0LL, 0LL, &StartupInfo, &ReturnLength_8) )
        {
          if ( !a1 )
          {
            CSession::SwitchDesktop((__int64)qword_1400E3DC0, 2, 0LL, 0, 0);
            v4 = 1;
          }
          if ( gUmfdHostThreadProcExecuted )
          {
            v13 = 1;
          }
          else
          {
            v18 = 0LL;
            memset(&lpStartupInfo, 0, sizeof(lpStartupInfo));
            *(_OWORD *)&ProcessInformation.hThread = 0LL;
            if ( InitOnceExecuteOnce(
                   &InitOnce,
                   lambda_7541624f7ef672258654b98c68450f40_::_lambda_invoker_cdecl_,
                   0LL,
                   0LL)
              && (lpStartupInfo.cb = 104,
                  lpStartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Default",
                  lpStartupInfo.dwFlags = 0x10000,
                  CreateProcessW(
                    L"fontdrvhost.exe",
                    0LL,
                    0LL,
                    0LL,
                    0,
                    0x404u,
                    0LL,
                    0LL,
                    &lpStartupInfo,
                    (LPPROCESS_INFORMATION)&ProcessInformation.hThread)) )
            {
              InitializeAndRegisterUmfdHost(ProcessInformation.hThread);
              ResumeThread(*(HANDLE *)&ProcessInformation.dwProcessId);
              if ( *(_QWORD *)&ProcessInformation.dwProcessId )
              {
                CloseHandle(*(HANDLE *)&ProcessInformation.dwProcessId);
                *(_QWORD *)&ProcessInformation.dwProcessId = 0LL;
              }
              hThread = ProcessInformation.hThread;
              if ( ProcessInformation.hThread )
                CloseHandle(ProcessInformation.hThread);
              v13 = 1;
            }
            else
            {
              v13 = 0;
            }
          }
          if ( !a1 && (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent(hThread, v9, v11, v12) )
          {
            started = DwmpStartWinlogonMouseThread();
            if ( started >= 0 )
              v2 = 1;
            else
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x8CA,
                (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\winlogon.cxx",
                (const char *)(unsigned int)started);
          }
          WaitForSingleObject(ReturnLength_8.hProcess, 0xFFFFFFFF);
          GetExitCodeProcess(ReturnLength_8.hProcess, (LPDWORD)&ProcessInformation);
          CloseHandle(ReturnLength_8.hThread);
          CloseHandle(ReturnLength_8.hProcess);
          if ( v2 )
            DwmpShutdownWinlogonMouseThread();
          if ( v13
            && InitOnceExecuteOnce(
                 &InitOnce,
                 lambda_7541624f7ef672258654b98c68450f40_::_lambda_invoker_cdecl_,
                 0LL,
                 0LL)
            && !gUmfdHostThreadProcExecuted )
          {
            *(_OWORD *)&ProcessInformation.hThread = 0LL;
            LODWORD(ProcessInformation.hThread) = 1;
            ProcessInformation.dwProcessId = 1;
            EnterCriticalSection(&g_csNamedEscape);
            ((void (__fastcall *)(_QWORD, const wchar_t *, __int64))g_pfnNamedEscape)(0LL, L"UmfdHost", 19LL);
            LeaveCriticalSection(&g_csNamedEscape);
          }
        }
        else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x39u,
            (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
            v3);
        }
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x38u,
        (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
        v3);
    }
    v4 = a1 != 0;
  }
  if ( LODWORD(ProcessInformation.hProcess) == 3010 || LODWORD(ProcessInformation.hProcess) == 641 )
  {
    ReturnLength_4 = 1;
    RtlSetSystemBootStatus(RtlBsdItemBootGood, &ReturnLength_4, 4u, 0LL);
    return LODWORD(ProcessInformation.hProcess);
  }
  else
  {
    WinSqmSetDWORD(0LL, 10742LL, LODWORD(ProcessInformation.hProcess));
    LODWORD(ProcessInformation.hProcess) = 0;
    EventW = CreateEventW(0LL, 1, 0, L"Global\\BootShellComplete");
    if ( EventW )
    {
      SetEvent(EventW);
      if ( v4 )
        CSession::SwitchDesktop((__int64)qword_1400E3DC0, 0, 0LL, 0, 0);
      return 0LL;
    }
    else
    {
      return 14LL;
    }
  }
}
