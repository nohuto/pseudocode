/*
 * XREFs of QueryIdleProcessorCycleTime @ 0x180115150
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall QueryIdleProcessorCycleTime(PULONG BufferLength, PULONG64 ProcessorIdleCycleTime)
{
  int SystemInformation; // eax

  SystemInformation = NtQuerySystemInformation(
                        SystemProcessorIdleCycleTimeInformation,
                        ProcessorIdleCycleTime,
                        *BufferLength,
                        BufferLength);
  if ( SystemInformation >= 0 || !ProcessorIdleCycleTime )
    return 1;
  BaseSetLastNTError(SystemInformation);
  return 0;
}
