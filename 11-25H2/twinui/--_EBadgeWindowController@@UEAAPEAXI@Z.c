/*
 * XREFs of ??_EBadgeWindowController@@UEAAPEAXI@Z @ 0x1801DE2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BadgeWindowController@@UEAA@XZ @ 0x1801DE02C (--1BadgeWindowController@@UEAA@XZ.c)
 */

BadgeWindowController *__fastcall BadgeWindowController::`vector deleting destructor'(
        BadgeWindowController *this,
        char a2)
{
  BadgeWindowController::~BadgeWindowController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1C8);
  return this;
}
