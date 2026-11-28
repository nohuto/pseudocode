/*
 * XREFs of ??_ECPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x18029F1C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x18029F0D4 (--1CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAA@XZ.c)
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
