/*
 * XREFs of WINRT_IMPL_GetSystemTimePreciseAsFileTime
 * Callers:
 *     ?now@clock@winrt@@SA?AV?$time_point@Uclock@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@chrono@std@@XZ
 * Callees:
 *     <none>
 */

// attributes: thunk
void WINRT_IMPL_GetSystemTimePreciseAsFileTime(LPFILETIME lpSystemTimeAsFileTime)
{
  GetSystemTimePreciseAsFileTime(lpSystemTimeAsFileTime);
}
