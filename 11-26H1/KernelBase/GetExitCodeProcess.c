/*
 * XREFs of GetExitCodeProcess @ 0x1800DDC00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetExitCodeProcess(HANDLE hProcess, LPDWORD lpExitCode)
{
  int InformationProcess; // eax
  _OWORD ProcessInformation[3]; // [rsp+30h] [rbp-38h] BYREF

  memset(ProcessInformation, 0, 44);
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
