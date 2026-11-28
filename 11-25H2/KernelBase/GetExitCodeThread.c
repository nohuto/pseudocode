/*
 * XREFs of GetExitCodeThread @ 0x1800BC8B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetExitCodeThread(HANDLE hThread, LPDWORD lpExitCode)
{
  int InformationThread; // eax
  _OWORD ThreadInformation[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h]
  int v7; // [rsp+58h] [rbp-10h]

  v6 = 0LL;
  v7 = 0;
  memset(ThreadInformation, 0, sizeof(ThreadInformation));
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
