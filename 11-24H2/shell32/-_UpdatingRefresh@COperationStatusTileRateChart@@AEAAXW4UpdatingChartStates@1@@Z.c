/*
 * XREFs of ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1800CE610
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1800CCBF0 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_f408353da89df9fae38b94cd649aa00f___::DoInvoke @ 0x1801BDA20 (DirectUI--SimpleTimer--InvokeHelper__lambda_f408353da89df9fae38b94cd649aa00f___--DoInvoke.c)
 * Callees:
 *     ?_InterpolateRateSeries@COperationStatusTileRateChart@@AEAAJ_KHHNN@Z @ 0x1800CBBD4 (-_InterpolateRateSeries@COperationStatusTileRateChart@@AEAAJ_KHHNN@Z.c)
 *     ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z @ 0x1800CC018 (-_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z.c)
 *     ?_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z @ 0x1800CC1D0 (-_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z.c)
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1800CE91C (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1800CEF80 (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1800CEFF4 (-_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_ShowIfNeeded@COperationStatusTileRateChart@@AEAAJXZ @ 0x1800CF014 (-_ShowIfNeeded@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z @ 0x1800CF414 (-_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z.c)
 *     ?_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x1800CF484 (-_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x1800CF4C4 (-_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x18015FB90 (-_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18015FCAC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803BF3B8 (-_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z @ 0x1803BF654 (-_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_UpdatingRefresh(__int64 a1, int a2)
{
  char v3; // r12
  char v5; // di
  bool v6; // r14
  double *v7; // rsi
  signed int v8; // esi
  signed int v9; // r15d
  int v10; // eax
  unsigned __int64 v11; // r12
  signed int v12; // eax
  int v13; // ecx
  DirectUI::SimpleTimer *v14; // rdx
  COperationStatusTileRateChart *v15; // rcx
  signed int v16; // esi
  double v17; // xmm0_8
  __int128 v18; // [rsp+30h] [rbp-40h]
  struct tagVARIANT v19; // [rsp+50h] [rbp-20h] BYREF
  bool v20; // [rsp+B0h] [rbp+40h] BYREF
  bool v21; // [rsp+B8h] [rbp+48h] BYREF

  v3 = 0;
  v20 = 0;
  v21 = 0;
  COperationStatusTileRateChart::_UpdateDisplayRate((COperationStatusTileRateChart *)a1, &v20, &v21);
  v5 = 1;
  v6 = v20;
  if ( a2 == 1 && *(_BYTE *)(a1 + 120) )
  {
    if ( COperationStatusTileRateChart::_RollbackSeries(
           (COperationStatusTileRateChart *)a1,
           *(_DWORD *)(a1 + 76),
           *(_DWORD *)(a1 + 72)) < 0 )
      goto LABEL_19;
    v16 = *(_DWORD *)(a1 + 76) - 1;
    if ( (int)COperationStatusTileRateChart::_RollbackRateSmoothers((COperationStatusTileRateChart *)a1, v16) < 0 )
      goto LABEL_19;
    *(_DWORD *)(a1 + 72) = v16;
  }
  v7 = (double *)(a1 + 56);
  if ( v21 || *(double *)(a1 + 2144) > *v7 )
  {
    v3 = 1;
    COperationStatusTileRateChart::_IncreaseScale(a1, 1LL);
    v6 = 1;
  }
  else if ( a2 != 1 )
  {
    v5 = 0;
    if ( !v6 )
      goto LABEL_28;
    goto LABEL_19;
  }
  if ( !*(_QWORD *)(a1 + 88) )
    goto LABEL_51;
  *(_QWORD *)&v18 = 5LL;
  *((double *)&v18 + 1) = *v7;
  if ( *(_QWORD *)(a1 + 88) == 1LL || v3 == 1 )
    v8 = 0;
  else
    v8 = *(_DWORD *)(a1 + 72) + 1;
  v9 = *(_DWORD *)(a1 + 76);
  if ( v8 > v9 )
    goto LABEL_51;
  v10 = 0;
  v11 = *(_QWORD *)(a1 + 176);
  *(_OWORD *)&v19.vt = v18;
  v19.pRecInfo = 0LL;
  do
  {
    if ( v10 < 0 )
      break;
    v10 = CvSetData(v11, v8++, &v19);
  }
  while ( v8 <= v9 );
  if ( v10 >= 0 )
  {
LABEL_51:
    if ( *(_QWORD *)(a1 + 96) )
    {
      v12 = *(_QWORD *)(a1 + 96) == 1LL && (*(_QWORD *)(a1 + 208) <= 2uLL || *(_QWORD *)(a1 + 88) <= 2uLL)
          ? 0
          : *(_DWORD *)(a1 + 72) + 1;
      v13 = *(_DWORD *)(a1 + 76);
      if ( v12 <= v13 )
      {
        if ( v12 <= 0 || v13 <= v12 || (v17 = *(double *)(a1 + 144), v17 == *(double *)(a1 + 136)) )
          COperationStatusTileRateChart::_UpdateRateSeriesFilteredValue(
            (COperationStatusTileRateChart *)a1,
            *(_QWORD *)(a1 + 184),
            *(double *)(a1 + 136),
            v12,
            v13);
        else
          COperationStatusTileRateChart::_InterpolateRateSeries(
            (COperationStatusTileRateChart *)a1,
            *(_QWORD *)(a1 + 184),
            v12,
            v13,
            v17,
            *(double *)(a1 + 136));
      }
    }
  }
LABEL_19:
  if ( COperationStatusTileRateChart::_IsVisible((COperationStatusTileRateChart *)a1) )
  {
    if ( v5 )
      SendMessageW(*(HWND *)(a1 + 24), 0x410u, 0LL, 0LL);
    RedrawWindow(*(HWND *)(a1 + 1456), 0LL, 0LL, 0x405u);
    COperationStatusTileRateChart::_ShowIfNeeded((COperationStatusTileRateChart *)a1);
    if ( v5 )
    {
      COperationStatusTileRateChart::_RaiseProgressStartEventIfNeeded((COperationStatusTileRateChart *)a1);
      if ( v21 )
        COperationStatusTileRateChart::_RaiseRescaleEvent((COperationStatusTileRateChart *)a1);
      COperationStatusTileRateChart::_RaiseUpdateEvent((COperationStatusTileRateChart *)a1);
    }
  }
LABEL_28:
  v14 = *(DirectUI::SimpleTimer **)(a1 + 2064);
  if ( *(_QWORD *)v14 )
  {
    if ( !v6 || !COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)a1) )
      DirectUI::SimpleTimer::Stop(v14);
  }
  else if ( v6 && COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)a1) )
  {
    COperationStatusTileRateChart::_StartUpdatingRefresh(v15);
  }
}
