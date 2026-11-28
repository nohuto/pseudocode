/*
 * XREFs of ??_GCFilterSmoother@@QEAAPEAXI@Z @ 0x180191800
 * Callers:
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801A007C (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 * Callees:
 *     ??1CFilterSmoother@@QEAA@XZ @ 0x18019182C (--1CFilterSmoother@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CFilterSmoother *__fastcall CFilterSmoother::`scalar deleting destructor'(CFilterSmoother *this)
{
  CFilterSmoother::~CFilterSmoother(this);
  operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
