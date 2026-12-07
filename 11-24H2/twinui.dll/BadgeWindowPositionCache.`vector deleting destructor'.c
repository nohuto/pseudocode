/*
 * XREFs of ??_EBadgeWindowPositionCache@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BadgeWindowPositionCache@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

BadgeWindowPositionCache *__fastcall BadgeWindowPositionCache::`vector deleting destructor'(
        BadgeWindowPositionCache *this,
        char a2)
{
  BadgeWindowPositionCache::~BadgeWindowPositionCache(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB8);
  }
  return this;
}
