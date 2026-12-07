/*
 * XREFs of ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z
 * Callees:
 *     ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ
 *     ?_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z
 *     ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z
 *     ?GetNext@CFilterSmoother@@QEAANN@Z
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z
 */

void __fastcall COperationStatusTileRateChart::_UpdateDisplayRate(
        COperationStatusTileRateChart *this,
        bool *a2,
        bool *a3)
{
  double v4; // xmm6_8
  double v7; // xmm1_8
  double updated; // xmm0_8
  double v9; // xmm1_8
  double RateRescalingFactor; // xmm0_8
  double v11; // xmm6_8
  int v12; // ecx
  char *v13; // rdi
  int v14; // eax
  ULONGLONG v15; // rbx
  unsigned int v16; // esi
  ULONGLONG v17; // rbp
  ULONGLONG TickCount64; // rax
  CPhysicsSmoother *v19; // rcx
  double **v20; // rcx

  v4 = *((double *)this + 16);
  *a2 = 0;
  *a3 = 0;
  if ( v4 > 0.0 )
  {
    if ( *((_BYTE *)this + 2091) )
    {
      v19 = (CPhysicsSmoother *)*((_QWORD *)this + 266);
      if ( v19 )
      {
        CPhysicsSmoother::GetNext(v19, v4);
      }
      v20 = (double **)*((_QWORD *)this + 269);
      if ( v20 )
      {
        CFilterSmoother::GetNext(v20, v4);
      }
      if ( *((_QWORD *)this + 266) && *((_QWORD *)this + 269) )
      {
        *((_BYTE *)this + 2091) = 0;
      }
    }
    v7 = *((double *)this + 16);
    *((_QWORD *)this + 18) = *((_QWORD *)this + 17);
    updated = COperationStatusTileRateChart::_UpdateWaterlineState(this, v7);
    v9 = *((double *)this + 18);
    *((double *)this + 17) = updated;
    *a2 = v9 != updated;
    *a3 = 0;
    RateRescalingFactor = COperationStatusTileRateChart::_GetRateRescalingFactor(this);
    v11 = *((double *)this + 17);
    if ( v11 > (1.0 - RateRescalingFactor) * *((double *)this + 7) )
    {
      *a3 = 1;
      *((double *)this + 268) = v11 / ((1.0 - RateRescalingFactor) * 0.7);
    }
    v12 = *((_DWORD *)this + 29);
    v13 = (char *)this + 880;
    v14 = *((_DWORD *)this + 28);
    if ( v14 <= (unsigned int)v12 )
    {
      if ( v12 )
      {
        if ( v11 >= 0.0 )
        {
          if ( *(_QWORD *)v13 )
          {
            v15 = *((unsigned int *)this + 222);
            if ( (_DWORD)v15 )
            {
              if ( !*((_DWORD *)v13 + 4) )
              {
                if ( *((_DWORD *)v13 + 3) )
                {
                  v16 = (int)((double)v14 * 100.0 / (double)v12);
                  if ( v16 != *((_DWORD *)v13 + 10) || v11 != *((double *)v13 + 6) )
                  {
                    v17 = *((_QWORD *)v13 + 4);
                    *((_QWORD *)v13 + 4) = v17;
                    TickCount64 = GetTickCount64();
                    if ( v17 < TickCount64 && TickCount64 - v17 >= v15 )
                    {
                      *((_QWORD *)v13 + 4) = TickCount64;
                      if ( COperationStatusTileRateChartAccessibilityHelper::_UpdateAccessibilityCaption(
                             (WCHAR *)v13,
                             v16,
                             v11) >= 0 )
                      {
                        COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElement(
                          (COperationStatusTileRateChartAccessibilityHelper *)v13,
                          (const unsigned __int16 *)v13 + 28);
                      }
                    }
                    *((double *)v13 + 6) = v11;
                    *((_DWORD *)v13 + 10) = v16;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}
