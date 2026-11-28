/*
 * XREFs of GetProcessId @ 0x18008DFF0
 * Callers:
 *     WerpLaunchAeDebug @ 0x18008D66C (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetProcessId(HANDLE Process)
{
  int InformationProcess; // eax
  _OWORD ProcessInformation[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v4; // [rsp+50h] [rbp-18h]
  int v5; // [rsp+58h] [rbp-10h]

  v4 = 0LL;
  v5 = 0;
  memset(ProcessInformation, 0, sizeof(ProcessInformation));
  InformationProcess = NtQueryInformationProcess(Process, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess >= 0 )
    return v4;
  BaseSetLastNTError(InformationProcess);
  return 0;
}
