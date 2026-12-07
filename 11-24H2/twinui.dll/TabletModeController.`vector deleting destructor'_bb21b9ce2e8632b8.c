/*
 * XREFs of ??_ETabletModeController@@UEAAPEAXI@Z
 * Callers:
 *     ??_ETabletModeController@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1TabletModeController@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TabletModeController *__fastcall TabletModeController::`vector deleting destructor'(
        TabletModeController *this,
        char a2)
{
  TabletModeController::~TabletModeController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x328);
  }
  return this;
}
