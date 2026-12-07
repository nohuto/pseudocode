/*
 * XREFs of GetTickCount_0
 * Callers:
 *     ReportHangInternal
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetTickCount_0()
{
  return GetTickCount();
}
