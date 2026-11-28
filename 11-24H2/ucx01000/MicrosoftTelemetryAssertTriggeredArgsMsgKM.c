/*
 * XREFs of MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x140023C14
 * Callers:
 *     RootHub_LogDiagnosticsDuringD0Exit @ 0x140017120 (RootHub_LogDiagnosticsDuringD0Exit.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x140023C50 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredArgsMsgKM(__int64 a1, int a2, int a3)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 1, (unsigned int)"UCX01000.SYS", a2, a3);
}
