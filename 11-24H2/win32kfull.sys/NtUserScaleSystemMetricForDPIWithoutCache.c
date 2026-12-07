/*
 * XREFs of NtUserScaleSystemMetricForDPIWithoutCache
 * Callers:
 *     <none>
 * Callees:
 *     _ScaleSystemMetricForDPIWithoutCache
 */

ULONG_PTR NtUserScaleSystemMetricForDPIWithoutCache(ULONG Metric, ULONG ToDpi)
{
  unsigned __int16 v2; // bx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v2 = ToDpi;
  EnterCrit(0LL, 0LL);
  v4 = ScaleSystemMetricForDPIWithoutCache(Metric, v2);
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
