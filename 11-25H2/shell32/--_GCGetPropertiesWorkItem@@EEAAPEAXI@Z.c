/*
 * XREFs of ??_GCGetPropertiesWorkItem@@EEAAPEAXI@Z @ 0x18014E2B0
 * Callers:
 *     ?Release@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x18014E1B0 (-Release@-$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@U.c)
 * Callees:
 *     ??1CGetPropertiesWorkItem@@EEAA@XZ @ 0x180216D70 (--1CGetPropertiesWorkItem@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CGetPropertiesWorkItem *__fastcall CGetPropertiesWorkItem::`scalar deleting destructor'(
        CGetPropertiesWorkItem *this,
        char a2)
{
  CGetPropertiesWorkItem::~CGetPropertiesWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x98);
  return this;
}
