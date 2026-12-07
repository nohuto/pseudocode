/*
 * XREFs of ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z
 * Callers:
 *     ??1COperationStatusTile@@EEAA@XZ
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z
 * Callees:
 *     ??1COperationStatusTileRateChart@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

COperationStatusTileRateChart *__fastcall COperationStatusTileRateChart::`scalar deleting destructor'(
        COperationStatusTileRateChart *this)
{
  COperationStatusTileRateChart::~COperationStatusTileRateChart(this);
  operator delete(this, (const struct std::nothrow_t *)0x878);
  return this;
}
