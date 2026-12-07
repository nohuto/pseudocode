/*
 * XREFs of ??_ECMulticastSessionManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMulticastSessionManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMulticastSessionManager *__fastcall CMulticastSessionManager::`vector deleting destructor'(
        CMulticastSessionManager *this,
        char a2)
{
  CMulticastSessionManager::~CMulticastSessionManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
