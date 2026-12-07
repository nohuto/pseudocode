/*
 * XREFs of IopUnmaskInterrupt
 * Callers:
 *     IoReportInterruptActive
 * Callees:
 *     KeUnmaskInterrupt
 */

__int64 __fastcall IopUnmaskInterrupt(__int64 a1)
{
  return KeUnmaskInterrupt((__int64 *)(a1 + 392), __popcnt(*(_QWORD *)(a1 - 104)), (_DWORD *)(a1 - 96));
}
