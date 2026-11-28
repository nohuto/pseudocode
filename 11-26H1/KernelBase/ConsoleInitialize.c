/*
 * XREFs of ConsoleInitialize @ 0x1800631B0
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180061E3C (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     ConsoleCloseIfConsoleHandle @ 0x180063410 (ConsoleCloseIfConsoleHandle.c)
 *     ConsoleCommitState @ 0x180063494 (ConsoleCommitState.c)
 *     InitializeCtrlHandling @ 0x180063608 (InitializeCtrlHandling.c)
 *     ConsoleShouldAllocateConsole @ 0x18006368C (ConsoleShouldAllocateConsole.c)
 *     InitExeName @ 0x18006373C (InitExeName.c)
 *     ConsoleAllocate @ 0x1800639F4 (ConsoleAllocate.c)
 *     ConsoleCreateConnectionObject @ 0x180063F80 (ConsoleCreateConnectionObject.c)
 *     ConsoleCleanupConnectionState @ 0x1800644C8 (ConsoleCleanupConnectionState.c)
 *     ConsoleSanitizeStandardIoObjects @ 0x180064764 (ConsoleSanitizeStandardIoObjects.c)
 *     ConsoleIsCallerInLowbox @ 0x18011A498 (ConsoleIsCallerInLowbox.c)
 *     ConsoleRationalizeAllocationOptionsWithPeb @ 0x18012AE50 (ConsoleRationalizeAllocationOptionsWithPeb.c)
 */

char ConsoleInitialize()
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  PIMAGE_NT_HEADERS v1; // rax
  bool v2; // al
  HANDLE ConsoleHandle; // rdx
  int v5; // eax
  char v6; // al
  HANDLE v7; // rdx
  bool v8; // zf
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  __int128 v10; // [rsp+40h] [rbp-30h]
  __int128 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-10h]
  char v13; // [rsp+80h] [rbp+10h] BYREF
  __int64 v14; // [rsp+88h] [rbp+18h] BYREF

  v14 = 0LL;
  v13 = 0;
  v12 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  v11 = 0LL;
  if ( RtlInitializeCriticalSection(&ConsoleStateLock) < 0 )
    return 0;
  v1 = RtlImageNtHeader(NtCurrentPeb()->ImageBaseAddress);
  v2 = v1 && v1->OptionalHeader.Subsystem == 3;
  ConsoleIsConsoleApplication = v2;
  ConsoleRationalizeAllocationOptionsWithPeb();
  InitializeCtrlHandling();
  InitExeName();
  if ( !ProcessParameters->ProcessGroupId )
    ProcessParameters->ProcessGroupId = (ULONG)NtCurrentTeb()->ClientId.UniqueProcess;
  if ( !(unsigned __int8)ConsoleShouldAllocateConsole() )
  {
    if ( !ConsoleIsConsoleApplication )
      ProcessParameters->ConsoleHandle = 0LL;
    if ( (ProcessParameters->WindowFlags & 0x200) == 0 )
      ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardInput);
    if ( (ProcessParameters->WindowFlags & 0x400) == 0 )
      ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardOutput);
    ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardError);
    ConsoleConnectionState = 0LL;
    qword_1803B4110 = 0LL;
    xmmword_1803B40F0 = 0LL;
    xmmword_1803B4100 = 0LL;
    return 1;
  }
  if ( (ProcessParameters->ConsoleFlags & 4) != 0 )
  {
    ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardInput);
    ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardOutput);
    ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardError);
  }
  ConsoleHandle = ProcessParameters->ConsoleHandle;
  if ( ConsoleHandle )
  {
    if ( ConsoleHandle == (HANDLE)-1LL )
      goto LABEL_30;
    if ( ConsoleHandle != (HANDLE)-2LL && ConsoleHandle != (HANDLE)-3LL )
    {
      v5 = ConsoleCreateConnectionObject(&v14, ConsoleHandle, 0LL, 0LL, 0);
      if ( v5 >= 0 )
      {
        v6 = v12;
        v7 = ProcessParameters->ConsoleHandle;
        if ( v14 )
          v6 = 1;
        *((_QWORD *)&v9 + 1) = v14;
        v8 = (ProcessParameters->ConsoleFlags & 2) == 0;
        LOBYTE(v12) = v6;
        *(_QWORD *)&v10 = v7;
        if ( !v8 && (int)ConsoleSanitizeStandardIoObjects(&v9) < 0 )
        {
          ConsoleCleanupConnectionState(&v9);
          goto LABEL_18;
        }
LABEL_30:
        ConsoleCommitState(&v9);
        return 1;
      }
      if ( v5 != -1073741790 || (int)ConsoleIsCallerInLowbox(&v13) < 0 || !v13 )
        goto LABEL_18;
      NtClose(ProcessParameters->ConsoleHandle);
    }
  }
  if ( (int)ConsoleAllocate(&v9) >= 0 )
    goto LABEL_30;
LABEL_18:
  RtlDeleteCriticalSection(&ConsoleStateLock);
  return 0;
}
