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

__int64 __fastcall GetResizeBorderWidthForDpiWithAppCompat2(__int64 a1, __int64 a2)
{
  int v2; // esi
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rdx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int DpiDependentMetric; // eax

  v2 = a2;
  v3 = a1;
  if ( (a2 & 0x10000000) != 0 )
  {
    return 1;
  }
  else
  {
    v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056);
    v5 = *(_DWORD *)(v4 + 5204) * v3 + 48;
    LODWORD(v5) = (unsigned __int64)(715827883LL * (int)v5) >> 32;
    v6 = ((unsigned int)v5 >> 31) + ((int)v5 >> 4);
    if ( (v2 & 0x20000000) != 0 )
    {
      v8 = *(_QWORD *)(W32GetUserSessionState(v4, v5) + 21056);
      if ( v3 == *(unsigned __int16 *)(v8 + 6998) )
      {
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, v7) + 21056) + 2400LL);
      }
      else if ( v3 == 96 )
      {
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, v7) + 21056) + 2520LL);
      }
      else if ( (unsigned int)GetDpiCacheIndex(v3, v7) == -1 )
      {
        DpiDependentMetric = ScaleSystemMetricForDPIWithoutCache(29, v3);
      }
      else
      {
        DpiDependentMetric = GetDpiDependentMetric(29, v3);
      }
      v6 += DpiDependentMetric;
    }
  }
  return v6;
}
