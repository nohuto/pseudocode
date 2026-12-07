/*
 * XREFs of ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z
 * Callers:
 *     ShellExecuteRegApp
 * Callees:
 *     ?RemovePathFromCommand@@YAPEBGPEBG@Z
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z
 *     _ShellExecuteRunApp
 *     IUnknown_WaitForSteadyState
 *     McTemplateU0qz_EventWriteTransfer
 *     McTemplateU0z_EventWriteTransfer
 */

__int64 __fastcall _ShellExecuteRegAppWorker(const WCHAR *a1, char a2, void *a3)
{
  int v5; // edi
  __int64 v6; // r8
  __int64 v7; // r9
  const wchar_t *v8; // rax
  __int64 v9; // rcx
  HANDLE v10; // rcx
  HWND v11; // rcx
  const wchar_t *v12; // rbx
  DWORD ProcessId; // eax
  __int64 v14; // rcx
  const wchar_t *v15; // rax
  __int64 v16; // rcx
  int v18; // [rsp+20h] [rbp-30h]
  int v19; // [rsp+28h] [rbp-28h]
  int v20; // [rsp+30h] [rbp-20h]
  PWSTR ppszParameters; // [rsp+40h] [rbp-10h] BYREF
  HANDLE hProcess; // [rsp+80h] [rbp+30h] BYREF
  PWSTR ppszApplication; // [rsp+88h] [rbp+38h] BYREF

  hProcess = a3;
  ppszParameters = 0LL;
  ppszApplication = 0LL;
  v5 = SHEvaluateSystemCommandTemplate(a1, &ppszApplication, 0LL, &ppszParameters);
  if ( v5 >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    {
      v8 = RemovePathFromCommand(a1);
      McTemplateU0z_EventWriteTransfer(v9, &ShellTraceId_Explorer_ExecutingFromRunKey_Start, v8);
    }
    hProcess = 0LL;
    v5 = ShellExecuteRunApp(ppszApplication, ppszParameters, v6, v7, v18, v19, v20, &hProcess);
    if ( v5 < 0 || (v10 = hProcess) == 0LL )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
      {
        v15 = RemovePathFromCommand(a1);
        McTemplateU0qz_EventWriteTransfer(v16, &ShellTraceId_Explorer_ExecutingFromRunKey_Stop, 0, v15);
      }
      goto LABEL_16;
    }
    if ( (a2 & 2) != 0 )
    {
      SetPriorityClass(hProcess, 0x80u);
      SHProcessMessagesUntilEvent(v11, hProcess, 0xFFFFFFFF);
    }
    else
    {
      if ( (a2 & 0x40) == 0 )
      {
LABEL_11:
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
        {
          v12 = RemovePathFromCommand(a1);
          ProcessId = GetProcessId(hProcess);
          McTemplateU0qz_EventWriteTransfer(v14, &ShellTraceId_Explorer_ExecutingFromRunKey_Stop, ProcessId, v12);
          v10 = hProcess;
        }
        CloseHandle(v10);
LABEL_16:
        CoTaskMemFree(ppszApplication);
        CoTaskMemFree(ppszParameters);
        return (unsigned int)v5;
      }
      IUnknown_WaitForSteadyState((__int64)hProcess, (__int64)hProcess);
    }
    v10 = hProcess;
    goto LABEL_11;
  }
  return (unsigned int)v5;
}
