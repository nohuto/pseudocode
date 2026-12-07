/*
 * XREFs of ??_EScreenManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ScreenManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ScreenManager *__fastcall ScreenManager::`vector deleting destructor'(ScreenManager *this, char a2)
{
  ScreenManager::~ScreenManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x160);
  }
  return this;
}
