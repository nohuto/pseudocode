/*
 * XREFs of ??_ECChartView@@UEAAPEAXI@Z @ 0x1801D4080
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CChartView *__fastcall CChartView::`vector deleting destructor'(CChartView *this, char a2)
{
  *(_QWORD *)this = &CChartView::`vftable';
  DirectUI::HWNDHost::~HWNDHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x140);
  return this;
}
