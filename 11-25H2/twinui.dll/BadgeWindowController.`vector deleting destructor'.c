/*
 * XREFs of ??_EBadgeWindowController@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BadgeWindowController@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

BadgeWindowController *__fastcall BadgeWindowController::`vector deleting destructor'(
        BadgeWindowController *this,
        char a2)
{
  BadgeWindowController::~BadgeWindowController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1C8);
  }
  return this;
}
