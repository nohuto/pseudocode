/*
 * XREFs of GetLastError @ 0x1800B7AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetLastError()
{
  return NtCurrentTeb()->LastErrorValue;
}
