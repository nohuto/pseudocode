/*
 * XREFs of SetConsoleCtrlHandler @ 0x1800FE850
 * Callers:
 *     <none>
 * Callees:
 *     SetCtrlHandler @ 0x1800FE8F4 (SetCtrlHandler.c)
 *     RemoveCtrlHandler @ 0x1800FEA0C (RemoveCtrlHandler.c)
 */

BOOL __stdcall SetConsoleCtrlHandler(PHANDLER_ROUTINE HandlerRoutine, BOOL Add)
{
  PVOID v4; // rcx
  int v5; // eax
  BOOL v6; // ebx
  ULONG ConsoleFlags; // edx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rax
  unsigned int v10; // edx

  RtlEnterCriticalSection(&ConsoleStateLock);
  if ( HandlerRoutine )
  {
    v4 = RtlEncodePointer(HandlerRoutine);
    if ( Add )
      v5 = SetCtrlHandler(v4);
    else
      v5 = RemoveCtrlHandler(v4);
    v6 = v5;
  }
  else
  {
    v6 = 1;
    ConsoleFlags = NtCurrentPeb()->ProcessParameters->ConsoleFlags;
    ProcessParameters = NtCurrentPeb()->ProcessParameters;
    if ( Add )
      v10 = ConsoleFlags | 1;
    else
      v10 = ConsoleFlags & 0xFFFFFFFE;
    ProcessParameters->ConsoleFlags = v10;
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  return v6;
}
