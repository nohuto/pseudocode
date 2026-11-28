/*
 * XREFs of ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z @ 0x1803BBA2C
 * Callers:
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x18012CBF0 (--1COperationStatusTile@@EEAA@XZ.c)
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z @ 0x18018CE24 (-s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND_.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1COperationStatusTileRateChart@@QEAA@XZ @ 0x1803BB604 (--1COperationStatusTileRateChart@@QEAA@XZ.c)
 */

COperationStatusTileRateChart *__fastcall COperationStatusTileRateChart::`scalar deleting destructor'(
        COperationStatusTileRateChart *this,
        unsigned int a2)
{
  COperationStatusTileRateChart::~COperationStatusTileRateChart(this, a2);
  operator delete(this, (const struct std::nothrow_t *)0x878);
  return this;
}
