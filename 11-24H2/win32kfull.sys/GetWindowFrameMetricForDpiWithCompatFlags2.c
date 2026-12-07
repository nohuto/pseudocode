/*
 * XREFs of ?GetWindowFrameMetricForDpiWithCompatFlags2@@YAHHIK@Z
 * Callers:
 *     GetWindowFrameMetricForDpi
 * Callees:
 *     _ScaleSystemMetricForDPIWithoutCache
 *     GetDpiCacheIndex
 *     GetDpiDependentMetric
 */

__int64 __fastcall GetWindowFrameMetricForDpiWithCompatFlags2(__int64 a1, int a2, int a3)
{
  __int64 v5; // rcx

  if ( (a3 & 0x10000000) != 0 || (a3 & 0x20000000) != 0 )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(W32GetUserSessionState(a1) + 21056);
  if ( a2 == *(unsigned __int16 *)(v5 + 6998) )
  {
    return *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v5) + 21056) + 2400LL);
  }
  if ( a2 == 96 )
  {
    return *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v5) + 21056) + 2520LL);
  }
  if ( (unsigned int)GetDpiCacheIndex(a2) == -1 )
  {
    return ScaleSystemMetricForDPIWithoutCache(29, a2);
  }
  return GetDpiDependentMetric(29, a2);
}
