/*
 * XREFs of EtwTraceLatencyModeSwitchStart
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceLatencyModeSwitchStart(__int64 a1)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 0x200000000LL) != 0 )
  {
    return McTemplateK0_EtwWriteTransfer(a1, &LatencyModeSwitchStart, &W32kControlGuid);
  }
  return result;
}
