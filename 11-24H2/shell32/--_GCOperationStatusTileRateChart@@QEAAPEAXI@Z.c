/*
 * XREFs of ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z @ 0x1803B3B8C
 * Callers:
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x1801338C0 (--1COperationStatusTile@@EEAA@XZ.c)
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z @ 0x180193C74 (-s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND_.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1COperationStatusTileRateChart@@QEAA@XZ @ 0x1803B3764 (--1COperationStatusTileRateChart@@QEAA@XZ.c)
 */

COperationStatusTileRateChart *__fastcall COperationStatusTileRateChart::`scalar deleting destructor'(
        COperationStatusTileRateChart *this,
        unsigned int a2)
{
  COperationStatusTileRateChart::~COperationStatusTileRateChart(this, a2);
  operator delete(this, (const struct std::nothrow_t *)0x878);
  return this;
}
