/*
 * XREFs of GetProcessHeap @ 0x1800B9EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetProcessHeap()
{
  return NtCurrentPeb()->ProcessHeap;
}
