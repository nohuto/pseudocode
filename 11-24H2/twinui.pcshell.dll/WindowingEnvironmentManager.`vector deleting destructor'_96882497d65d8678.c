/*
 * XREFs of ??_EWindowingEnvironmentManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_EWindowingEnvironmentManager@@WEI@EAAPEAXI@Z
 * Callees:
 *     ??1WindowingEnvironmentManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

WindowingEnvironmentManager *__fastcall WindowingEnvironmentManager::`vector deleting destructor'(
        WindowingEnvironmentManager *this,
        char a2)
{
  WindowingEnvironmentManager::~WindowingEnvironmentManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xD0);
  }
  return this;
}
