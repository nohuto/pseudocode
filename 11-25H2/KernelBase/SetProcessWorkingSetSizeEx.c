/*
 * XREFs of SetProcessWorkingSetSizeEx @ 0x180105B60
 * Callers:
 *     SetProcessWorkingSetSize @ 0x1801125A0 (SetProcessWorkingSetSize.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall SetProcessWorkingSetSizeEx(
        HANDLE hProcess,
        SIZE_T dwMinimumWorkingSetSize,
        SIZE_T dwMaximumWorkingSetSize,
        DWORD Flags)
{
  NTSTATUS v8; // ebx
  int v9; // esi
  BOOL v10; // edi
  PVOID ReturnedState; // [rsp+20h] [rbp-49h] BYREF
  ULONG Privilege[2]; // [rsp+28h] [rbp-41h] BYREF
  _BYTE ProcessInformation[16]; // [rsp+30h] [rbp-39h] BYREF
  SIZE_T v15; // [rsp+40h] [rbp-29h]
  SIZE_T v16; // [rsp+48h] [rbp-21h]
  DWORD v17; // [rsp+80h] [rbp+17h]

  Privilege[0] = 33;
  Privilege[1] = 14;
  memset_0(ProcessInformation, 0, 0x58uLL);
  ReturnedState = 0LL;
  if ( !dwMinimumWorkingSetSize || !dwMaximumWorkingSetSize )
  {
    v9 = -1073741811;
    v10 = 0;
LABEL_8:
    BaseSetLastNTError(v9);
    return v10;
  }
  v16 = dwMaximumWorkingSetSize;
  v15 = dwMinimumWorkingSetSize;
  v17 = Flags;
  v8 = RtlAcquirePrivilege(Privilege, 2u, 0, &ReturnedState);
  v9 = NtSetInformationProcess(hProcess, ProcessQuotaLimits, ProcessInformation, 0x58u);
  v10 = v9 >= 0;
  if ( v8 >= 0 )
  {
    RtlReleasePrivilege(ReturnedState);
    ReturnedState = 0LL;
  }
  if ( v9 < 0 )
    goto LABEL_8;
  return v10;
}
