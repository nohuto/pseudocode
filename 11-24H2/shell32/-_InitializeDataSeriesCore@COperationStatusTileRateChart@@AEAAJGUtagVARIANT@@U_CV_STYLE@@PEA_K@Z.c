/*
 * XREFs of ?_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z @ 0x18013BAE8
 * Callers:
 *     ?_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x18019187C (-_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_InitializeBaselineSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803BD19C (-_InitializeBaselineSeries@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803BD788 (-_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_InitializeDataSeriesCore(
        __int64 a1,
        unsigned __int16 a2,
        __int128 *a3,
        __int128 *a4,
        LPARAM *a5)
{
  __int128 v5; // xmm0
  IRecordInfo *v7; // xmm1_8
  __int128 v8; // xmm0
  unsigned int v9; // r8d
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  int DataSource; // ebx
  unsigned int v16; // edi
  int v17; // eax
  LPARAM v18; // rax
  LPARAM lParam; // [rsp+28h] [rbp-79h] BYREF
  struct tagVARIANT v21; // [rsp+30h] [rbp-71h] BYREF
  LPARAM v22[2]; // [rsp+50h] [rbp-51h] BYREF
  __int128 v23; // [rsp+60h] [rbp-41h]
  __int128 v24; // [rsp+70h] [rbp-31h]
  __int128 v25; // [rsp+80h] [rbp-21h]
  __int128 v26; // [rsp+90h] [rbp-11h]
  __int128 v27; // [rsp+A0h] [rbp-1h]
  __int64 v28; // [rsp+B0h] [rbp+Fh]

  v5 = *a3;
  v7 = (IRecordInfo *)*((_QWORD *)a3 + 2);
  lParam = 0LL;
  *(_OWORD *)&v21.vt = v5;
  v8 = *a4;
  *a5 = 0LL;
  v9 = *(_DWORD *)(a1 + 172);
  v21.pRecInfo = v7;
  v10 = a4[1];
  *(_OWORD *)v22 = v8;
  v11 = a4[2];
  v23 = v10;
  v12 = a4[3];
  v24 = v11;
  v13 = a4[4];
  v25 = v12;
  v14 = a4[5];
  v26 = v13;
  v28 = *((_QWORD *)a4 + 12);
  v27 = v14;
  DataSource = CvCreateDataSource(0, a2, v9, (unsigned __int64 *)&lParam);
  if ( DataSource >= 0 )
  {
    v16 = 0;
    if ( !*(_DWORD *)(a1 + 172) )
    {
LABEL_10:
      SendMessageW(*(HWND *)(a1 + 24), 0x401u, 0LL, lParam);
      SendMessageW(*(HWND *)(a1 + 24), 0x405u, lParam, (LPARAM)v22);
      v18 = lParam;
LABEL_11:
      *a5 = v18;
      return (unsigned int)DataSource;
    }
    while ( DataSource >= 0 )
    {
      v17 = CvSetData(lParam, v16++, &v21);
      DataSource = v17;
      if ( v16 >= *(_DWORD *)(a1 + 172) )
      {
        if ( v17 >= 0 )
          goto LABEL_10;
        break;
      }
    }
  }
  v18 = lParam;
  if ( lParam )
  {
    CvCloseDataSource(lParam);
    v18 = lParam;
  }
  if ( DataSource >= 0 )
    goto LABEL_11;
  return (unsigned int)DataSource;
}
