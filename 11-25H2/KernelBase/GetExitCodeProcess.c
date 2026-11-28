/*
 * XREFs of GetExitCodeProcess @ 0x1800DD3E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetExitCodeProcess(HANDLE hProcess, LPDWORD lpExitCode)
{
  int InformationProcess; // eax
  _OWORD ProcessInformation[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h]
  int v7; // [rsp+58h] [rbp-10h]

  v6 = 0LL;
  v7 = 0;
  memset(ProcessInformation, 0, sizeof(ProcessInformation));
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess < 0 )
  {
    BaseSetLastNTError(InformationProcess);
    return 0;
  }
  else
  {
    *lpExitCode = ProcessInformation[0];
    return 1;
  }
}
