/*
 * XREFs of GetProcessId @ 0x1800AA390
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800A998C (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetProcessId(HANDLE Process)
{
  int InformationProcess; // eax
  _OWORD ProcessInformation[3]; // [rsp+30h] [rbp-38h] BYREF

  memset(ProcessInformation, 0, 44);
  InformationProcess = NtQueryInformationProcess(Process, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess >= 0 )
    return ProcessInformation[2];
  BaseSetLastNTError(InformationProcess);
  return 0;
}
