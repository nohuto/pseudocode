/*
 * XREFs of ??_GCFilterSmoother@@QEAAPEAXI@Z @ 0x1801981A0
 * Callers:
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801A657C (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 * Callees:
 *     ??1CFilterSmoother@@QEAA@XZ @ 0x1801981CC (--1CFilterSmoother@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CFilterSmoother *__fastcall CFilterSmoother::`scalar deleting destructor'(CFilterSmoother *this)
{
  CFilterSmoother::~CFilterSmoother(this);
  operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
