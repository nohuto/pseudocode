/*
 * XREFs of ??_GUserCache@UserHelpers@@EEAAPEAXI@Z @ 0x1802ABB60
 * Callers:
 *     <none>
 * Callees:
 *     ??1UserCache@UserHelpers@@EEAA@XZ @ 0x1800346A8 (--1UserCache@UserHelpers@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

UserHelpers::UserCache *__fastcall UserHelpers::UserCache::`scalar deleting destructor'(
        UserHelpers::UserCache *this,
        char a2)
{
  UserHelpers::UserCache::~UserCache(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
