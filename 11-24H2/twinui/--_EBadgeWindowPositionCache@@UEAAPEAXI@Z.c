/*
 * XREFs of ??_EBadgeWindowPositionCache@@UEAAPEAXI@Z @ 0x1801E3160
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BadgeWindowPositionCache@@UEAA@XZ @ 0x1801E2F88 (--1BadgeWindowPositionCache@@UEAA@XZ.c)
 */

BadgeWindowPositionCache *__fastcall BadgeWindowPositionCache::`vector deleting destructor'(
        BadgeWindowPositionCache *this,
        char a2)
{
  BadgeWindowPositionCache::~BadgeWindowPositionCache(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB8);
  return this;
}
