/*
 * XREFs of ?_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z
 * Callers:
 *     ?_InitializeBaselineSeries@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall COperationStatusTileRateChart::_InitializeDataSeriesCore(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int128 *a4,
        LPARAM *a5)
{
  __int128 v5; // xmm0
  __int64 v7; // xmm1_8
  __int128 v8; // xmm0
  __int64 v9; // r8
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
  __int128 v21; // [rsp+30h] [rbp-71h] BYREF
  __int64 v22; // [rsp+40h] [rbp-61h]
  LPARAM v23[2]; // [rsp+50h] [rbp-51h] BYREF
  __int128 v24; // [rsp+60h] [rbp-41h]
  __int128 v25; // [rsp+70h] [rbp-31h]
  __int128 v26; // [rsp+80h] [rbp-21h]
  __int128 v27; // [rsp+90h] [rbp-11h]
  __int128 v28; // [rsp+A0h] [rbp-1h]
  __int64 v29; // [rsp+B0h] [rbp+Fh]

  v5 = *a3;
  v7 = *((_QWORD *)a3 + 2);
  lParam = 0LL;
  v21 = v5;
  v8 = *a4;
  *a5 = 0LL;
  v9 = *(unsigned int *)(a1 + 172);
  v22 = v7;
  v10 = a4[1];
  *(_OWORD *)v23 = v8;
  v11 = a4[2];
  v24 = v10;
  v12 = a4[3];
  v25 = v11;
  v13 = a4[4];
  v26 = v12;
  v14 = a4[5];
  v27 = v13;
  v29 = *((_QWORD *)a4 + 12);
  v28 = v14;
  DataSource = CvCreateDataSource(0LL, a2, v9, (__int64)&lParam);
  if ( DataSource >= 0 )
  {
    v16 = 0;
    if ( !*(_DWORD *)(a1 + 172) )
    {
LABEL_10:
      SendMessageW(*(HWND *)(a1 + 24), 0x401u, 0LL, lParam);
      SendMessageW(*(HWND *)(a1 + 24), 0x405u, lParam, (LPARAM)v23);
      v18 = lParam;
LABEL_11:
      *a5 = v18;
      return (unsigned int)DataSource;
    }
    while ( DataSource >= 0 )
    {
      v17 = CvSetData(lParam, v16++, (__int64)&v21);
      DataSource = v17;
      if ( v16 >= *(_DWORD *)(a1 + 172) )
      {
        if ( v17 >= 0 )
        {
          goto LABEL_10;
        }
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
  {
    goto LABEL_11;
  }
  return (unsigned int)DataSource;
}
