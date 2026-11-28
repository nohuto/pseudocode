/*
 * XREFs of GetExitCodeThread @ 0x1800BFA70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetExitCodeThread(HANDLE hThread, LPDWORD lpExitCode)
{
  int InformationThread; // eax
  _OWORD ThreadInformation[3]; // [rsp+30h] [rbp-38h] BYREF

  memset(ThreadInformation, 0, 44);
  InformationThread = NtQueryInformationThread(hThread, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
  if ( InformationThread < 0 )
  {
    BaseSetLastNTError(InformationThread);
    return 0;
  }
  else
  {
    *lpExitCode = ThreadInformation[0];
    return 1;
  }
}
