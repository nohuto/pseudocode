/*
 * XREFs of ??_ECReadingPaneCallback@@UEAAPEAXI@Z @ 0x1801DE144
 * Callers:
 *     ?Release@CReadingPaneCallback@@UEAAKXZ @ 0x1801A4F80 (-Release@CReadingPaneCallback@@UEAAKXZ.c)
 *     ??_ECReadingPaneCallback@@W7EAAPEAXI@Z @ 0x180355A30 (--_ECReadingPaneCallback@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CReadingPaneCallback@@UEAA@XZ @ 0x180204C90 (--1CReadingPaneCallback@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CReadingPaneCallback *__fastcall CReadingPaneCallback::`vector deleting destructor'(
        CReadingPaneCallback *this,
        char a2)
{
  CReadingPaneCallback::~CReadingPaneCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
