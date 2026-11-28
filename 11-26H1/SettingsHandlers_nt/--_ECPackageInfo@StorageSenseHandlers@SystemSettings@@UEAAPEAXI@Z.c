/*
 * XREFs of ??_ECPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180248C80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x180248B94 (--1CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::StorageSenseHandlers::CPackageInfo *__fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::`vector deleting destructor'(
        SystemSettings::StorageSenseHandlers::CPackageInfo *this,
        char a2)
{
  SystemSettings::StorageSenseHandlers::CPackageInfo::~CPackageInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
