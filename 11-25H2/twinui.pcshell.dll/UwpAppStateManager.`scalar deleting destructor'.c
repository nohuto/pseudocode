/*
 * XREFs of ??_GUwpAppStateManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1UwpAppStateManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

UwpAppStateManager *__fastcall UwpAppStateManager::`scalar deleting destructor'(UwpAppStateManager *this, char a2)
{
  UwpAppStateManager::~UwpAppStateManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x90);
  }
  return this;
}
