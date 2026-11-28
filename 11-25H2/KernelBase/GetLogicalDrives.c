/*
 * XREFs of GetLogicalDrives @ 0x1800DDBC0
 * Callers:
 *     GetLogicalDriveStringsW @ 0x1800DDAC0 (GetLogicalDriveStringsW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetLogicalDrives()
{
  int InformationProcess; // eax
  DWORD result; // eax
  _OWORD ProcessInformation[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v3; // [rsp+50h] [rbp-18h]

  v3 = 0LL;
  memset(ProcessInformation, 0, sizeof(ProcessInformation));
  InformationProcess = NtQueryInformationProcess(
                         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                         ProcessDeviceMap,
                         ProcessInformation,
                         0x24u,
                         0LL);
  if ( InformationProcess < 0 )
  {
    BaseSetLastNTError(InformationProcess);
    return 0;
  }
  else
  {
    result = ProcessInformation[0];
    if ( !LODWORD(ProcessInformation[0]) )
    {
      RtlSetLastWin32Error(0);
      return ProcessInformation[0];
    }
  }
  return result;
}
