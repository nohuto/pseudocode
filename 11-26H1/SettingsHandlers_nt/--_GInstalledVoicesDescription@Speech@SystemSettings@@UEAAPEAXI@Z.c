/*
 * XREFs of ??_GInstalledVoicesDescription@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800D31C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1InstalledVoicesDescription@Speech@SystemSettings@@UEAA@XZ @ 0x1800D312C (--1InstalledVoicesDescription@Speech@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Speech::InstalledVoicesDescription *__fastcall SystemSettings::Speech::InstalledVoicesDescription::`scalar deleting destructor'(
        SystemSettings::Speech::InstalledVoicesDescription *this,
        char a2)
{
  SystemSettings::Speech::InstalledVoicesDescription::~InstalledVoicesDescription(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
