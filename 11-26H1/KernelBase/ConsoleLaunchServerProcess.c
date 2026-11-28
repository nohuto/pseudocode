/*
 * XREFs of ConsoleLaunchServerProcess @ 0x180063E7C
 * Callers:
 *     ConsoleAllocate @ 0x1800639F4 (ConsoleAllocate.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ConsoleLaunchServerProcess(
        PUNICODE_STRING ImagePathName,
        _UNICODE_STRING *a2,
        void *a3,
        NTSTATUS a4)
{
  NTSTATUS result; // eax
  NTSTATUS v7; // ebx
  PVOID InputBuffer; // [rsp+60h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-20h] BYREF

  IoStatusBlock = 0LL;
  InputBuffer = 0LL;
  result = RtlCreateProcessParametersEx(
             (PRTL_USER_PROCESS_PARAMETERS *)&InputBuffer,
             ImagePathName,
             0LL,
             0LL,
             a2,
             0LL,
             0LL,
             &NtCurrentPeb()->ProcessParameters->DesktopInfo,
             0LL,
             0LL,
             1u);
  if ( result >= 0 )
  {
    IoStatusBlock.Status = a4;
    v7 = NtDeviceIoControlFile(
           a3,
           0LL,
           0LL,
           0LL,
           &IoStatusBlock,
           0x500037u,
           InputBuffer,
           *((_DWORD *)InputBuffer + 1),
           0LL,
           0);
    RtlDestroyProcessParameters((PRTL_USER_PROCESS_PARAMETERS)InputBuffer);
    return v7;
  }
  return result;
}
