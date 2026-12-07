/*
 * XREFs of PopDiagTraceZeroHiberFile
 * Callers:
 *     PopZeroHiberFile
 * Callees:
 *     PopDiagTraceEventNoPayload
 */

void PopDiagTraceZeroHiberFile()
{
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_ZEROHIBERFILE_START);
}
