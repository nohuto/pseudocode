/*
 * XREFs of ??_ECPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::StorageSenseHandlers::CPackageInfo *__fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::`vector deleting destructor'(
        SystemSettings::StorageSenseHandlers::CPackageInfo *this,
        char a2)
{
  SystemSettings::StorageSenseHandlers::CPackageInfo::~CPackageInfo(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
