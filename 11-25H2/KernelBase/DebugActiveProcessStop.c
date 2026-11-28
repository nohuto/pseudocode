/*
 * XREFs of DebugActiveProcessStop @ 0x18018BAD0
 * Callers:
 *     <none>
 * Callees:
 *     CloseAllProcessHandles @ 0x18018B9A4 (CloseAllProcessHandles.c)
 *     ProcessIdToHandle @ 0x18018BB44 (ProcessIdToHandle.c)
 */

BOOL __stdcall DebugActiveProcessStop(DWORD dwProcessId)
{
  void *v2; // rdi
  NTSTATUS v4; // ebx

  v2 = (void *)ProcessIdToHandle(dwProcessId);
  if ( !v2 )
    return 0;
  CloseAllProcessHandles(dwProcessId);
  v4 = DbgUiStopDebugging(v2);
  NtClose(v2);
  if ( v4 < 0 )
  {
    RtlSetLastWin32Error(5u);
    return 0;
  }
  return 1;
}
