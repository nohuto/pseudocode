/*
 * XREFs of ??_GCViewSlider@@UEAAPEAXI@Z @ 0x180360B10
 * Callers:
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x18018B8B8 (-Release@CViewSlider@@QEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x180360678 (--1CViewSlider@@UEAA@XZ.c)
 */

CViewSlider *__fastcall CViewSlider::`scalar deleting destructor'(CViewSlider *this, char a2)
{
  CViewSlider::~CViewSlider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x118);
  return this;
}
