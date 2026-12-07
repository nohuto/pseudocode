/*
 * XREFs of ZwTraceControl
 * Callers:
 *     EtwWriteStartScenario
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwTraceControl(
        ETWTRACECONTROLCODE FunctionCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
