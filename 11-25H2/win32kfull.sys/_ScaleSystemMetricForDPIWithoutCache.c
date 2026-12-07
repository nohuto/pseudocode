/*
 * XREFs of _ScaleSystemMetricForDPIWithoutCache
 * Callers:
 *     ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z
 *     ?GetWindowFrameMetricForDpiWithCompatFlags2@@YAHHIK@Z
 *     ?RealGetSystemMetricsForDpi@@YAHHI@Z
 *     _EnsureDpiDepSysMetCacheForPlateau
 *     _ScaleSystemMetricForDPIWithoutCache
 *     GetWindowBordersForDpiWithCompatFlags2
 *     NtUserScaleSystemMetricForDPIWithoutCache
 * Callees:
 *     _ScaleSystemMetricForDPIWithoutCache
 *     GetCursorSizeFromIndex
 *     GetCursorSizesIndexFromDpi
 *     GetDpiDependentMetric
 *     GetDpiMetricsForDpi
 *     GetDpiServerInfoForDpi
 *     UserSetLastError
 */

__int64 __fastcall ScaleSystemMetricForDPIWithoutCache(int a1, __int64 a2)
{
  unsigned __int16 v2; // bp
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  INT v10; // ebx
  __int64 v11; // rcx
  int CursorSizesIndexFromDpi; // eax
  int v14; // edi
  int v15; // edi
  __int64 v16; // rdx
  int v17; // ebx
  int v18; // eax
  int v19; // ebx
  int v20; // eax
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  INT DpiDependentMetric; // eax
  __int64 v26; // rdx
  int v27; // edi
  int v28; // edi
  int v29; // edi
  int v30; // edi
  __int64 v31; // rdx
  int v32; // ebx
  int v33; // edi
  int v34; // edi
  int v35; // edi
  int v36; // edi
  int v37; // edi
  int v38; // edi
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 DpiMetricsForDpi; // rax
  unsigned int v43; // edi
  int v44; // ebx
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rcx
  unsigned int v49; // edi
  int v50; // ebx
  int v51; // eax
  int v52; // edi

  v2 = a2;
  if ( (unsigned int)a1 <= 0x1D && (_WORD)a2 )
  {
    if ( a1 <= 16 )
    {
      if ( a1 != 16 )
      {
        v4 = a1 - 2;
        if ( v4 )
        {
          v5 = v4 - 5;
          if ( !v5 || (v6 = v5 - 1) == 0 )
          {
            CursorSizesIndexFromDpi = GetCursorSizesIndexFromDpi((unsigned __int16)a2);
            return (unsigned int)GetCursorSizeFromIndex(CursorSizesIndexFromDpi);
          }
          v7 = v6 - 1;
          if ( v7 )
          {
            v8 = (unsigned int)(v7 - 5);
            if ( (unsigned int)v8 <= 1 )
            {
              UserSessionState = W32GetUserSessionState(v8, a2);
              return (unsigned int)(EngMulDiv(*(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 5204LL), v2, 96) + 3);
            }
            goto LABEL_21;
          }
          v11 = 26LL;
        }
        else
        {
          v11 = 13LL;
        }
        return (unsigned int)(ScaleSystemMetricForDPIWithoutCache(v11, (unsigned __int16)a2) + 1);
      }
      v14 = ScaleSystemMetricForDPIWithoutCache(29LL, (unsigned __int16)a2);
      v15 = ScaleSystemMetricForDPIWithoutCache(14LL, v2) + v14;
      v17 = 2 * (v15 + 2 * *(_DWORD *)(GetDpiServerInfoForDpi(v2, v16) + 16));
      v18 = ScaleSystemMetricForDPIWithoutCache(12LL, v2);
      v19 = v18 + v17 + 2 * v18;
      v20 = ScaleSystemMetricForDPIWithoutCache(13LL, v2) + 4;
      return (unsigned int)(v20 + v19);
    }
    v21 = a1 - 17;
    if ( !v21 )
    {
      v52 = ScaleSystemMetricForDPIWithoutCache(29LL, (unsigned __int16)a2);
      v19 = 2 * (ScaleSystemMetricForDPIWithoutCache(15LL, v2) + v52);
      v20 = ScaleSystemMetricForDPIWithoutCache(2LL, v2);
      return (unsigned int)(v20 + v19);
    }
    v22 = v21 - 3;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( v24 )
        {
          if ( (unsigned int)(v24 - 5) < 2 )
          {
            DpiMetricsForDpi = GetDpiMetricsForDpi(a2, a2);
            return (unsigned int)(((*(_DWORD *)(DpiMetricsForDpi + 28) + *(_DWORD *)(DpiMetricsForDpi + 20) + 1) & 0xFFFE)
                                - 1);
          }
LABEL_21:
          DpiDependentMetric = GetDpiDependentMetric((unsigned int)a1, 96LL);
          v10 = EngMulDiv(DpiDependentMetric, v2, 96);
          if ( a1 <= 13 )
          {
            if ( a1 != 13 )
            {
              if ( a1 )
              {
                v27 = a1 - 1;
                if ( v27 )
                {
                  v28 = v27 - 2;
                  if ( v28 )
                  {
                    v29 = v28 - 1;
                    if ( v29 )
                    {
                      v30 = v29 - 6;
                      if ( v30 )
                      {
                        if ( (unsigned int)(v30 - 1) > 1 )
                        {
                          return (unsigned int)v10;
                        }
                      }
                    }
                  }
                }
              }
              goto LABEL_29;
            }
            if ( v10 > *(_DWORD *)(GetDpiServerInfoForDpi(v2, v26) + 20) + 2 )
            {
              return (unsigned int)v10;
            }
            v32 = *(_DWORD *)(GetDpiServerInfoForDpi(v2, v31) + 20);
            return (unsigned int)(v32 + 2);
          }
          v33 = a1 - 18;
          if ( v33 )
          {
            v34 = v33 - 1;
            if ( v34 )
            {
              v35 = v34 - 4;
              if ( v35 )
              {
                v36 = v35 - 1;
                if ( !v36 )
                {
                  if ( v10 > *(_DWORD *)(GetDpiMetricsForDpi(v2, v26) + 52) + 2 )
                  {
                    return (unsigned int)v10;
                  }
                  v32 = *(_DWORD *)(GetDpiMetricsForDpi(v2, v40) + 52);
                  return (unsigned int)(v32 + 2);
                }
                v37 = v36 - 1;
                if ( v37 )
                {
                  v38 = v37 - 1;
                  if ( v38 )
                  {
                    if ( v38 == 3 )
                    {
                      if ( v10 >= 100 )
                      {
                        return 100;
                      }
                      else if ( v10 <= 0 )
                      {
                        return 0;
                      }
                    }
                  }
                  else if ( v10 <= *(_DWORD *)(GetDpiMetricsForDpi(v2, v26) + 36) )
                  {
                    return *(unsigned int *)(GetDpiMetricsForDpi(v2, v39) + 36);
                  }
                  return (unsigned int)v10;
                }
              }
LABEL_29:
              if ( v10 <= 8 )
              {
                return 8;
              }
              return (unsigned int)v10;
            }
            if ( v10 > (int)ScaleSystemMetricForDPIWithoutCache(6LL, v2) )
            {
              return (unsigned int)v10;
            }
            v41 = 6LL;
          }
          else
          {
            if ( v10 > (int)ScaleSystemMetricForDPIWithoutCache(5LL, v2) )
            {
              return (unsigned int)v10;
            }
            v41 = 5LL;
          }
          return (unsigned int)ScaleSystemMetricForDPIWithoutCache(v41, v2);
        }
        v11 = 24LL;
        return (unsigned int)(ScaleSystemMetricForDPIWithoutCache(v11, (unsigned __int16)a2) + 1);
      }
      v43 = (unsigned __int16)a2;
      v44 = ScaleSystemMetricForDPIWithoutCache(13LL, (unsigned __int16)a2) - 2;
      v45 = ScaleSystemMetricForDPIWithoutCache(6LL, v2);
      v46 = v43;
      if ( v44 < v45 / 2 )
      {
        v47 = 13LL;
        return (unsigned int)(ScaleSystemMetricForDPIWithoutCache(v47, v46) - 2);
      }
      v48 = 6LL;
    }
    else
    {
      v49 = (unsigned __int16)a2;
      v50 = ScaleSystemMetricForDPIWithoutCache(12LL, (unsigned __int16)a2) - 2;
      v51 = ScaleSystemMetricForDPIWithoutCache(5LL, v2);
      v46 = v49;
      if ( v50 < v51 / 2 )
      {
        v47 = 12LL;
        return (unsigned int)(ScaleSystemMetricForDPIWithoutCache(v47, v46) - 2);
      }
      v48 = 5LL;
    }
    return (unsigned int)((int)ScaleSystemMetricForDPIWithoutCache(v48, v46) / 2);
  }
  UserSetLastError(87);
  return 0LL;
}
