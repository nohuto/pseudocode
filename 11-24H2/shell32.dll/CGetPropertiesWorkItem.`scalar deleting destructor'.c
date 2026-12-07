/*
 * XREFs of ??_GCGetPropertiesWorkItem@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ
 * Callees:
 *     ??1CGetPropertiesWorkItem@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CGetPropertiesWorkItem *__fastcall CGetPropertiesWorkItem::`scalar deleting destructor'(
        CGetPropertiesWorkItem *this,
        char a2)
{
  CGetPropertiesWorkItem::~CGetPropertiesWorkItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x98);
  }
  return this;
}
