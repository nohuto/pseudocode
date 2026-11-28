/*
 * XREFs of ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x1800CEB2C
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1800CE91C (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 * Callees:
 *     ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z @ 0x1800CF728 (-_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z.c)
 *     ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1800CFA10 (-_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x1800CFC14 (-_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     sqrt @ 0x180237808 (sqrt.c)
 */

double __fastcall COperationStatusTileRateChart::_UpdateWaterlineState(COperationStatusTileRateChart *this, double a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbp
  bool CanFitWaterlineCaption; // di
  double v5; // xmm7_8
  double v7; // xmm6_8
  double v8; // xmm8_8
  double v9; // xmm7_8
  double v10; // xmm1_8
  double v11; // xmm2_8
  int v12; // eax
  double v13; // xmm2_8
  double v14; // xmm7_8
  int v15; // eax
  double v16; // xmm0_8
  ULONGLONG v17; // rsi
  ULONGLONG TickCount64; // rax

  v2 = *((_QWORD *)this + 266);
  v3 = -1LL;
  CanFitWaterlineCaption = 0;
  v5 = a2;
  v7 = 0.0;
  if ( v2 )
  {
    if ( *(_BYTE *)(v2 + 96) )
    {
      *(_BYTE *)(v2 + 96) = 0;
    }
    else
    {
      v8 = *(double *)(v2 + 40);
      v9 = a2 - *(double *)(v2 + 80);
      if ( *(double *)(v2 + 88) * *(double *)(v2 + 88) / v8 < v9 )
        v8 = *(double *)(v2 + 24);
      *(_QWORD *)&v10 = *(_QWORD *)&v9 & _xmm;
      v11 = fmin(*(double *)(v2 + 8), sqrt(COERCE_DOUBLE(COERCE_UNSIGNED_INT64(v8 * v9) & _xmm)));
      if ( v11 <= COERCE_DOUBLE(*(_QWORD *)&v9 & _xmm) )
        v10 = v11;
      v12 = -1;
      if ( v9 >= 0.0 )
        v12 = 1;
      v13 = (double)v12 * v10 - *(double *)(v2 + 88);
      if ( COERCE_DOUBLE(*(_QWORD *)&v13 & _xmm) <= v8 )
        *(_QWORD *)&v8 = *(_QWORD *)&v13 & _xmm;
      v14 = *(double *)(v2 + 80);
      v15 = -1;
      if ( v13 >= 0.0 )
        v15 = 1;
      v16 = (double)v15 * v8 + *(double *)(v2 + 88);
      *(double *)(v2 + 88) = v16;
      v5 = v14 + v16;
    }
    *(double *)(v2 + 80) = v5;
    v7 = fmax(0.0, v5);
  }
  v17 = *((_QWORD *)this + 20);
  *((_QWORD *)this + 20) = v17;
  TickCount64 = GetTickCount64();
  if ( v17 >= TickCount64 || TickCount64 - v17 < 0xFA )
  {
    if ( *((_WORD *)this + 752) )
      *((double *)this + 187) = v7;
  }
  else
  {
    *((_QWORD *)this + 20) = TickCount64;
    if ( (int)COperationStatusTileRateChart::_UpdateWaterlineCaptionMessage(this, v7) < 0 )
    {
      *((_WORD *)this + 752) = 0;
      *((_QWORD *)this + 187) = 0LL;
      *((_DWORD *)this + 506) = 0;
      *((_DWORD *)this + 38) = 0;
    }
    else
    {
      *((double *)this + 187) = v7;
      do
        ++v3;
      while ( *((_WORD *)this + v3 + 752) );
      *((_DWORD *)this + 506) = v3;
      *((_DWORD *)this + 38) = COperationStatusTileRateChart::_GetWaterlineCaptionHeight(this);
      CanFitWaterlineCaption = COperationStatusTileRateChart::_CanFitWaterlineCaption(this);
    }
    *((_BYTE *)this + 64) = CanFitWaterlineCaption;
  }
  return v7;
}
