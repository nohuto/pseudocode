/*
 * XREFs of ??_EInstalledVoicesCollection@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x180135300
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1InstalledVoicesCollection@Speech@SystemSettings@@UEAA@XZ @ 0x180135234 (--1InstalledVoicesCollection@Speech@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Speech::InstalledVoicesCollection::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Speech::InstalledVoicesCollection::~InstalledVoicesCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
