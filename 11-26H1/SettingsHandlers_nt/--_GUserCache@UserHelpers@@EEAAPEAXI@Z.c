/*
 * XREFs of ??_GUserCache@UserHelpers@@EEAAPEAXI@Z @ 0x1802562A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UserCache@UserHelpers@@EEAA@XZ @ 0x180255FD4 (--1UserCache@UserHelpers@@EEAA@XZ.c)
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
