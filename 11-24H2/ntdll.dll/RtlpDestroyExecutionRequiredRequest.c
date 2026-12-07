/*
 * XREFs of RtlpDestroyExecutionRequiredRequest
 * Callers:
 *     RtlpHeapPerformCrossProcessQuery
 * Callees:
 *     NtClose
 *     RtlpSetClearExecutionRequiredRequest
 */

NTSTATUS __fastcall RtlpDestroyExecutionRequiredRequest(HANDLE Handle)
{
  RtlpSetClearExecutionRequiredRequest((__int64)Handle, 0LL, 0);
  return NtClose(Handle);
}
