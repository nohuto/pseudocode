/*
 * XREFs of QueryIdleProcessorCycleTimeEx @ 0x1801918D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall QueryIdleProcessorCycleTimeEx(USHORT Group, PULONG BufferLength, PULONG64 ProcessorIdleCycleTime)
{
  int v4; // eax
  USHORT InputBuffer; // [rsp+40h] [rbp+8h] BYREF

  InputBuffer = Group;
  v4 = NtQuerySystemInformationEx(
         SystemProcessorIdleCycleTimeInformation,
         &InputBuffer,
         2u,
         ProcessorIdleCycleTime,
         *BufferLength,
         BufferLength);
  if ( v4 >= 0 || !ProcessorIdleCycleTime )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}
