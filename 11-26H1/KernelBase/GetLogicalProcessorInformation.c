/*
 * XREFs of GetLogicalProcessorInformation @ 0x180100490
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetLogicalProcessorInformation(PSYSTEM_LOGICAL_PROCESSOR_INFORMATION Buffer, PDWORD ReturnedLength)
{
  int v4; // eax
  __int16 InputBuffer; // [rsp+48h] [rbp+10h] BYREF

  InputBuffer = 0;
  if ( !ReturnedLength )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  InputBuffer = RtlGetCurrentThreadPrimaryGroup();
  v4 = NtQuerySystemInformationEx(
         SystemLogicalProcessorInformation,
         &InputBuffer,
         2u,
         Buffer,
         *ReturnedLength,
         ReturnedLength);
  if ( v4 == -1073741820 )
  {
    v4 = -1073741789;
LABEL_4:
    BaseSetLastNTError(v4);
    return 0;
  }
  if ( v4 < 0 )
    goto LABEL_4;
  return 1;
}
