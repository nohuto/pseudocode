/*
 * XREFs of GetLastError @ 0x1800B7D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetLastError()
{
  return NtCurrentTeb()->LastErrorValue;
}
