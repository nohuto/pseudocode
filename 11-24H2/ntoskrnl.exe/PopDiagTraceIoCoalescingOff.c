/*
 * XREFs of PopDiagTraceIoCoalescingOff
 * Callers:
 *     PopCoalescingSetActiveState
 * Callees:
 *     PopDiagTraceEventNoPayload
 *     PopPrintEx
 */

void PopDiagTraceIoCoalescingOff()
{
  PopPrintEx(3, (int)"PopCoalescing: OFF notification sent.\n");
  PopDiagTraceEventNoPayload(&POP_ETW_IO_COALESCING_OFF);
}
