/*
 * XREFs of ??_GEmulatedFullScreenManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_EEmulatedFullScreenManager@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1EmulatedFullScreenManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

EmulatedFullScreenManager *__fastcall EmulatedFullScreenManager::`scalar deleting destructor'(
        EmulatedFullScreenManager *this,
        char a2)
{
  EmulatedFullScreenManager::~EmulatedFullScreenManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  }
  return this;
}
