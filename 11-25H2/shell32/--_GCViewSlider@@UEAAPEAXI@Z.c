/*
 * XREFs of ??_GCViewSlider@@UEAAPEAXI@Z @ 0x1803680A0
 * Callers:
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x180183E48 (-Release@CViewSlider@@QEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x180367C08 (--1CViewSlider@@UEAA@XZ.c)
 */

CViewSlider *__fastcall CViewSlider::`scalar deleting destructor'(CViewSlider *this, char a2)
{
  CViewSlider::~CViewSlider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x118);
  return this;
}
