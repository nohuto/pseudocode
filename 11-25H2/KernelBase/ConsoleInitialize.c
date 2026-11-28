/*
 * XREFs of ConsoleInitialize @ 0x1800C0060
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18003AFE0 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     ConsoleCommitState @ 0x1800C02B0 (ConsoleCommitState.c)
 *     InitializeCtrlHandling @ 0x1800C041C (InitializeCtrlHandling.c)
 *     ConsoleShouldAllocateConsole @ 0x1800C04D4 (ConsoleShouldAllocateConsole.c)
 *     InitExeName @ 0x1800C057C (InitExeName.c)
 *     ConsoleRationalizeAllocationOptionsWithPeb @ 0x1800C061C (ConsoleRationalizeAllocationOptionsWithPeb.c)
 *     ConsoleCloseIfConsoleHandle @ 0x1800C069C (ConsoleCloseIfConsoleHandle.c)
 *     ConsoleAllocate @ 0x1800C091C (ConsoleAllocate.c)
 *     ConsoleCreateConnectionObject @ 0x1800C0E60 (ConsoleCreateConnectionObject.c)
 *     ConsoleCleanupConnectionState @ 0x1800C13D0 (ConsoleCleanupConnectionState.c)
 *     ConsoleSanitizeStandardIoObjects @ 0x1800C165C (ConsoleSanitizeStandardIoObjects.c)
 *     ConsoleIsCallerInLowbox @ 0x18011680C (ConsoleIsCallerInLowbox.c)
 */

char ConsoleInitialize()
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  PIMAGE_NT_HEADERS v1; // rax
  bool v2; // zf
  char v3; // al
  HANDLE ConsoleHandle; // rdx
  int v6; // eax
  char v7; // cl
  HANDLE v8; // rdx
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  __int128 v10; // [rsp+40h] [rbp-30h]
  __int128 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-10h]
  char v13; // [rsp+90h] [rbp+20h] BYREF
  __int64 v14; // [rsp+98h] [rbp+28h] BYREF

  v14 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v9 = 0LL;
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  v10 = 0LL;
  v11 = 0LL;
  if ( RtlInitializeCriticalSection(&ConsoleStateLock) < 0 )
    return 0;
  v1 = RtlImageNtHeader(NtCurrentPeb()->ImageBaseAddress);
  if ( !v1 || (v2 = v1->OptionalHeader.Subsystem == 3, v3 = 1, !v2) )
    v3 = 0;
  ConsoleIsConsoleApplication = v3;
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
    qword_1803B3330 = 0LL;
    xmmword_1803B3310 = 0LL;
    xmmword_1803B3320 = 0LL;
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
      goto LABEL_29;
    if ( ConsoleHandle != (HANDLE)-2LL && ConsoleHandle != (HANDLE)-3LL )
    {
      v6 = ConsoleCreateConnectionObject(&v14, ConsoleHandle, 0LL, 0LL, 0);
      if ( v6 >= 0 )
      {
        v7 = v12;
        v8 = ProcessParameters->ConsoleHandle;
        if ( v14 )
          v7 = 1;
        *((_QWORD *)&v9 + 1) = v14;
        v2 = (ProcessParameters->ConsoleFlags & 2) == 0;
        LOBYTE(v12) = v7;
        *(_QWORD *)&v10 = v8;
        if ( !v2 && (int)ConsoleSanitizeStandardIoObjects(&v9) < 0 )
        {
          ConsoleCleanupConnectionState(&v9);
          goto LABEL_17;
        }
LABEL_29:
        ConsoleCommitState(&v9);
        return 1;
      }
      if ( v6 != -1073741790 || (int)ConsoleIsCallerInLowbox(&v13) < 0 || !v13 )
        goto LABEL_17;
      NtClose(ProcessParameters->ConsoleHandle);
    }
  }
  if ( (int)ConsoleAllocate(&v9) >= 0 )
    goto LABEL_29;
LABEL_17:
  RtlDeleteCriticalSection(&ConsoleStateLock);
  return 0;
}
