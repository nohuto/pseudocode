/*
 * XREFs of GetSystemCpuSetInformation @ 0x18018F7A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __cdecl GetSystemCpuSetInformation(
        PSYSTEM_CPU_SET_INFORMATION Information,
        ULONG BufferLength,
        PULONG ReturnedLength,
        HANDLE Process,
        ULONG Flags)
{
  bool v5; // zf
  int v6; // eax
  HANDLE InputBuffer; // [rsp+58h] [rbp+20h] BYREF

  InputBuffer = Process;
  v5 = Flags == 0;
  *ReturnedLength = 0;
  if ( v5 )
  {
    v6 = NtQuerySystemInformationEx(
           SystemCpuSetInformation,
           &InputBuffer,
           8u,
           Information,
           BufferLength,
           ReturnedLength);
    if ( v6 >= 0 )
      return 1;
    BaseSetLastNTError(v6);
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
  }
  return 0;
}
