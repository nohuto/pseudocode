/*
 * XREFs of ??_EResourceMapCache@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801681A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ResourceMapCache@DataModel@SystemSettings@@UEAA@XZ @ 0x180167E28 (--1ResourceMapCache@DataModel@SystemSettings@@UEAA@XZ.c)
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
