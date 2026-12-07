/*
 * XREFs of ??_GCFilterSmoother@@QEAAPEAXI@Z
 * Callers:
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ
 * Callees:
 *     ??1CFilterSmoother@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CFilterSmoother *__fastcall CFilterSmoother::`scalar deleting destructor'(CFilterSmoother *this)
{
  CFilterSmoother::~CFilterSmoother(this);
  operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
