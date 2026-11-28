/*
 * XREFs of ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x1803BBCBC
 * Callers:
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801A007C (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z @ 0x1803BA494 (--$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x1803BB7CC (--1SimpleTimer@DirectUI@@QEAA@XZ.c)
 */

void **__fastcall DirectUI::SimpleTimer::`scalar deleting destructor'(void **this)
{
  DirectUI::SimpleTimer::~SimpleTimer(this);
  operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
