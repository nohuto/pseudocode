/*
 * XREFs of ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z @ 0x18018CE24
 * Callers:
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z @ 0x18018CC78 (-_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z.c)
 * Callees:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x180143384 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z @ 0x1803BAFB4 (--0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z.c)
 *     ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z @ 0x1803BBA2C (--_GCOperationStatusTileRateChart@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusTileRateChart::s_CreateInstance(
        unsigned int a1,
        __int64 a2,
        unsigned int a3,
        HWND a4,
        COperationStatusTileRateChart **a5)
{
  void *v9; // rax
  COperationStatusTileRateChart *v10; // rbx
  int v11; // edi
  unsigned int v12; // edx

  *a5 = 0LL;
  if ( a4 && IsWindow(a4) )
  {
    v9 = operator new(0x878uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
      v10 = (COperationStatusTileRateChart *)COperationStatusTileRateChart::COperationStatusTileRateChart(
                                               v9,
                                               a1,
                                               a2,
                                               a3);
    else
      v10 = 0LL;
    if ( v10 )
    {
      v11 = COperationStatusTileRateChart::_Initialize(v10, a4);
      if ( v11 < 0 )
        COperationStatusTileRateChart::`scalar deleting destructor'(v10, v12);
      else
        *a5 = v10;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v11;
}
