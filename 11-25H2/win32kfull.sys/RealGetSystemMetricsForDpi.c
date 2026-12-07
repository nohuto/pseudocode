/*
 * XREFs of ?RealGetSystemMetricsForDpi@@YAHHI@Z
 * Callers:
 *     ?CalculateContentRect@@YA?AUtagRECT@@PEBUtagWND@@PEAH@Z
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 * Callees:
 *     _ScaleSystemMetricForDPIWithoutCache
 *     GetDpiCacheIndex
 *     GetDpiDependentMetric
 *     GetDpiDepSysMetCacheMetricSlot
 */

__int64 __fastcall RealGetSystemMetricsForDpi(int a1, unsigned int a2)
{
  __int64 DpiDepSysMetCacheMetricSlot; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx

  DpiDepSysMetCacheMetricSlot = (int)GetDpiDepSysMetCacheMetricSlot(a1);
  v7 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 21056);
  if ( a2 == *(unsigned __int16 *)(v7 + 6998) )
  {
    return *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v7, v6) + 21056) + 4 * DpiDepSysMetCacheMetricSlot + 2284);
  }
  if ( a2 == 96 )
  {
    return *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v7, v6) + 21056) + 4 * DpiDepSysMetCacheMetricSlot + 2404);
  }
  if ( (unsigned int)GetDpiCacheIndex(a2, v6) == -1 )
  {
    return ScaleSystemMetricForDPIWithoutCache(DpiDepSysMetCacheMetricSlot, a2);
  }
  return GetDpiDependentMetric(DpiDepSysMetCacheMetricSlot, a2);
}
