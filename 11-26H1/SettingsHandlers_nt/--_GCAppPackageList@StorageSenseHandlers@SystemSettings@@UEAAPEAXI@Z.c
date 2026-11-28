/*
 * XREFs of ??_GCAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180248C00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x180248AE8 (--1CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::StorageSenseHandlers::CAppPackageList *__fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::`scalar deleting destructor'(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        char a2)
{
  SystemSettings::StorageSenseHandlers::CAppPackageList::~CAppPackageList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
