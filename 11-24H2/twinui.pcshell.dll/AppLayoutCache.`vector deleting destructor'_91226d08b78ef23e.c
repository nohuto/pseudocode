/*
 * XREFs of ??_EAppLayoutCache@@UEAAPEAXI@Z
 * Callers:
 *     ??_EAppLayoutCache@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1AppLayoutCache@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AppLayoutCache *__fastcall AppLayoutCache::`vector deleting destructor'(AppLayoutCache *this, char a2)
{
  AppLayoutCache::~AppLayoutCache(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  }
  return this;
}
