/*
 * XREFs of ??_GCDeviceGraphObjectCache@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDeviceGraphObjectCache@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDeviceGraphObjectCache *__fastcall CDeviceGraphObjectCache::`scalar deleting destructor'(
        CDeviceGraphObjectCache *this,
        char a2)
{
  CDeviceGraphObjectCache::~CDeviceGraphObjectCache(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
