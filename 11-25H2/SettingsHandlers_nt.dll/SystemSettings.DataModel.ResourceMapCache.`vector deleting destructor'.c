/*
 * XREFs of ??_EResourceMapCache@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ResourceMapCache@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::ResourceMapCache *__fastcall SystemSettings::DataModel::ResourceMapCache::`vector deleting destructor'(
        SystemSettings::DataModel::ResourceMapCache *this,
        char a2)
{
  SystemSettings::DataModel::ResourceMapCache::~ResourceMapCache(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
