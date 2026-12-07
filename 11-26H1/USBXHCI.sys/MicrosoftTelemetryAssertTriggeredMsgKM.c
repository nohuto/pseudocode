/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM
 * Callers:
 *     Command_Initialize
 *     Isoch_ProcessTransferEventWithED1
 *     RootHub_DetectPortInComplianceMode
 *     RootHub_WaitForResumeCompletion
 *     UsbDevice_UcxEvtEnable
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker
 */

void __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1)
{
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  MicrosoftTelemetryAssertTriggeredWorker(retaddr, 0, 0LL, 0xFFFFFFFF, 0xFFFFFFFF, a1);
}
