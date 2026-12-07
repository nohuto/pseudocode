/*
 * XREFs of GetCurrentThreadId_0
 * Callers:
 *     ReportHangInternal
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentThreadId_0()
{
  return GetCurrentThreadId();
}
