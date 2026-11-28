/*
 * XREFs of ??_ECReadingPaneUpdateWorkItem@@EEAAPEAXI@Z @ 0x180154D80
 * Callers:
 *     ?Release@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x180154D10 (-Release@-$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@U.c)
 * Callees:
 *     ??1CReadingPaneUpdateWorkItem@@EEAA@XZ @ 0x180154DBC (--1CReadingPaneUpdateWorkItem@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CReadingPaneUpdateWorkItem *__fastcall CReadingPaneUpdateWorkItem::`vector deleting destructor'(
        CReadingPaneUpdateWorkItem *this,
        char a2)
{
  CReadingPaneUpdateWorkItem::~CReadingPaneUpdateWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
