/*
 * XREFs of GetProcessWorkingSetSizeEx @ 0x1800FC9C0
 * Callers:
 *     GetProcessWorkingSetSize @ 0x1800FC990 (GetProcessWorkingSetSize.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall GetProcessWorkingSetSizeEx(
        HANDLE hProcess,
        PSIZE_T lpMinimumWorkingSetSize,
        PSIZE_T lpMaximumWorkingSetSize,
        PDWORD Flags)
{
  BOOL v8; // edi
  int InformationProcess; // eax
  _BYTE ProcessInformation[16]; // [rsp+30h] [rbp-98h] BYREF
  ULONG_PTR v12; // [rsp+40h] [rbp-88h]
  ULONG_PTR v13; // [rsp+48h] [rbp-80h]
  DWORD v14; // [rsp+80h] [rbp-48h]

  memset_0(ProcessInformation, 0, 0x58uLL);
  v8 = 1;
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessQuotaLimits, ProcessInformation, 0x58u, 0LL);
  if ( InformationProcess < 0 )
  {
    v8 = 0;
    BaseSetLastNTError(InformationProcess);
  }
  else
  {
    *lpMinimumWorkingSetSize = v12;
    *lpMaximumWorkingSetSize = v13;
    *Flags = v14;
  }
  return v8;
}
