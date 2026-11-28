/*
 * XREFs of ??_ETabletModeController@@UEAAPEAXI@Z @ 0x18035AC24
 * Callers:
 *     ??_ETabletModeController@@WCI@EAAPEAXI@Z @ 0x18035AB40 (--_ETabletModeController@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TabletModeController@@UEAA@XZ @ 0x18035A778 (--1TabletModeController@@UEAA@XZ.c)
 */

TabletModeController *__fastcall TabletModeController::`vector deleting destructor'(
        TabletModeController *this,
        char a2)
{
  TabletModeController::~TabletModeController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x328);
  return this;
}
