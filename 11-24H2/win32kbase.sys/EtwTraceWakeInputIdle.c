/*
 * XREFs of EtwTraceWakeInputIdle
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0p_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceWakeInputIdle(const GUID *a1, __int64 a2)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    return McTemplateK0p_EtwWriteTransfer((__int64)a1, &WakeInputIdleEvent, a1, a2);
  }
  return result;
}
