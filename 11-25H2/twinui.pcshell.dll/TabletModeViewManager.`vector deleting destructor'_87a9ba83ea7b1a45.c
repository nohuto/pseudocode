/*
 * XREFs of ??_ETabletModeViewManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ETabletModeViewManager@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1TabletModeViewManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TabletModeViewManager *__fastcall TabletModeViewManager::`vector deleting destructor'(
        TabletModeViewManager *this,
        char a2)
{
  TabletModeViewManager::~TabletModeViewManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xC0);
  }
  return this;
}
