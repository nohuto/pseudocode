/*
 * XREFs of ??_EUserOobeHostAppManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1UserOobeHostAppManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

UserOobeHostAppManager *__fastcall UserOobeHostAppManager::`vector deleting destructor'(
        UserOobeHostAppManager *this,
        char a2)
{
  UserOobeHostAppManager::~UserOobeHostAppManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xD0);
  }
  return this;
}
