/*
 * XREFs of ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z
 * Callers:
 *     ?CalculateContentRect@@YA?AUtagRECT@@PEBUtagWND@@PEAH@Z
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     GetResizeBorderWidthForDpi
 *     GetWindowBordersForDpiWithCompatFlags2
 * Callees:
 *     _ScaleSystemMetricForDPIWithoutCache
 *     GetDpiCacheIndex
 *     GetDpiDependentMetric
 */

__int64 __fastcall GetResizeBorderWidthForDpiWithAppCompat2(__int64 a1, int a2)
{
  int v3; // edi
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rcx
  int DpiDependentMetric; // eax

  v3 = a1;
  if ( (a2 & 0x10000000) != 0 )
  {
    return 1;
  }
  else
  {
    v4 = *(_QWORD *)(W32GetUserSessionState(a1) + 21056);
    v5 = (*(_DWORD *)(v4 + 5204) * v3 + 48) / 96;
    if ( (a2 & 0x20000000) != 0 )
    {
      v6 = *(_QWORD *)(W32GetUserSessionState(v4) + 21056);
      if ( v3 == *(unsigned __int16 *)(v6 + 6998) )
      {
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6) + 21056) + 2400LL);
      }
      else if ( v3 == 96 )
      {
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6) + 21056) + 2520LL);
      }
      else if ( (unsigned int)GetDpiCacheIndex(v3) == -1 )
      {
        DpiDependentMetric = ScaleSystemMetricForDPIWithoutCache(29, v3);
      }
      else
      {
        DpiDependentMetric = GetDpiDependentMetric(29, v3);
      }
      v5 += DpiDependentMetric;
    }
  }
  return v5;
}
