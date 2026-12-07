/*
 * XREFs of EtwTraceCompletePowerRequest
 * Callers:
 *     ?CancelPowerRequest@@YAXPEAUtagPOWERREQUEST@@@Z
 *     QueuePowerRequest
 *     xxxUserPowerCalloutWorker
 * Callees:
 *     McTemplateK0pd_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceCompletePowerRequest(__int64 a1, int a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    return McTemplateK0pd_EtwWriteTransfer(a1, &CompletedPowerRequest, a3, a1, a2);
  }
  return result;
}
