/*
 * XREFs of ??_GUserCache@UserHelpers@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1UserCache@UserHelpers@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

UserHelpers::UserCache *__fastcall UserHelpers::UserCache::`scalar deleting destructor'(
        UserHelpers::UserCache *this,
        char a2)
{
  UserHelpers::UserCache::~UserCache(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
