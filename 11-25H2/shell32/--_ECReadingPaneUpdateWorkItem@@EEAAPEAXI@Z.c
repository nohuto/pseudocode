/*
 * XREFs of ??_ECReadingPaneUpdateWorkItem@@EEAAPEAXI@Z @ 0x18014E220
 * Callers:
 *     ?Release@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x18014E1B0 (-Release@-$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@U.c)
 * Callees:
 *     ??1CReadingPaneUpdateWorkItem@@EEAA@XZ @ 0x18014E25C (--1CReadingPaneUpdateWorkItem@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
