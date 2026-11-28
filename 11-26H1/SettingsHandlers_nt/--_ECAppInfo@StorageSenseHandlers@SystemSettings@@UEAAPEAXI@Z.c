/*
 * XREFs of ??_ECAppInfo@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180248BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAppInfo@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x180248A34 (--1CAppInfo@StorageSenseHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::StorageSenseHandlers::CAppInfo *__fastcall SystemSettings::StorageSenseHandlers::CAppInfo::`vector deleting destructor'(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        char a2)
{
  SystemSettings::StorageSenseHandlers::CAppInfo::~CAppInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
