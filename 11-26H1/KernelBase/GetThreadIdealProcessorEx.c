/*
 * XREFs of GetThreadIdealProcessorEx @ 0x18009E1B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetThreadIdealProcessorEx(HANDLE hThread, PPROCESSOR_NUMBER lpIdealProcessor)
{
  int InformationThread; // eax

  if ( hThread == (HANDLE)-2LL )
  {
    *lpIdealProcessor = NtCurrentTeb()->CurrentIdealProcessor;
    lpIdealProcessor->Reserved = 0;
    return 1;
  }
  InformationThread = NtQueryInformationThread(hThread, ThreadIdealProcessorEx, lpIdealProcessor, 4u, 0LL);
  if ( InformationThread >= 0 )
    return 1;
  BaseSetLastNTError(InformationThread);
  return 0;
}
