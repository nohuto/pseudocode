/*
 * XREFs of ??_EResourceMapCache@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010C7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ResourceMapCache@DataModel@SystemSettings@@UEAA@XZ @ 0x18010C3A8 (--1ResourceMapCache@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::ResourceMapCache *__fastcall SystemSettings::DataModel::ResourceMapCache::`vector deleting destructor'(
        SystemSettings::DataModel::ResourceMapCache *this,
        char a2)
{
  SystemSettings::DataModel::ResourceMapCache::~ResourceMapCache(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
