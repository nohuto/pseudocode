/*
 * XREFs of ??_GCDeviceGraphObjectCacheManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDeviceGraphObjectCacheManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDeviceGraphObjectCacheManager *__fastcall CDeviceGraphObjectCacheManager::`scalar deleting destructor'(
        CDeviceGraphObjectCacheManager *this,
        char a2)
{
  CDeviceGraphObjectCacheManager::~CDeviceGraphObjectCacheManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
