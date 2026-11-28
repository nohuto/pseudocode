/*
 * XREFs of ?_InitializeBaselineSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803BD19C
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x18014B988 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z @ 0x18013BAE8 (-_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_InitializeBaselineSeries(LPARAM *this)
{
  __int128 v3; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v4; // [rsp+60h] [rbp-A0h]
  _OWORD v5[6]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v6; // [rsp+D0h] [rbp-30h]
  __int128 v7[6]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v8; // [rsp+140h] [rbp+40h]

  memset_0((char *)v5 + 4, 0, 0x64uLL);
  v7[1] = v5[1];
  v7[3] = v5[3];
  v7[5] = v5[5];
  LODWORD(v5[0]) = 4096;
  v7[0] = v5[0];
  v7[2] = v5[2];
  v7[4] = v5[4];
  v8 = v6;
  v4 = 0LL;
  v3 = 5uLL;
  return COperationStatusTileRateChart::_InitializeDataSeriesCore((__int64)this, 5u, &v3, v7, this + 24);
}
