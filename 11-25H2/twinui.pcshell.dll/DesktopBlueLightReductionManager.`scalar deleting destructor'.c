/*
 * XREFs of ??_GDesktopBlueLightReductionManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_EDesktopBlueLightReductionManager@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1DesktopBlueLightReductionManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DesktopBlueLightReductionManager *__fastcall DesktopBlueLightReductionManager::`scalar deleting destructor'(
        DesktopBlueLightReductionManager *this,
        char a2)
{
  DesktopBlueLightReductionManager::~DesktopBlueLightReductionManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xD8);
  }
  return this;
}
