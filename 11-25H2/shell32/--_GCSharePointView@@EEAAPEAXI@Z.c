/*
 * XREFs of ??_GCSharePointView@@EEAAPEAXI@Z @ 0x1804869B0
 * Callers:
 *     ??_ECSharePointView@@GEI@EAAPEAXI@Z @ 0x1804869A0 (--_ECSharePointView@@GEI@EAAPEAXI@Z.c)
 *     ?Release@CSharePointView@@UEAAKXZ @ 0x180487730 (-Release@CSharePointView@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSharePointView@@EEAA@XZ @ 0x1804868E8 (--1CSharePointView@@EEAA@XZ.c)
 */

CSharePointView *__fastcall CSharePointView::`scalar deleting destructor'(CSharePointView *this, char a2)
{
  CSharePointView::~CSharePointView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x778);
  return this;
}
