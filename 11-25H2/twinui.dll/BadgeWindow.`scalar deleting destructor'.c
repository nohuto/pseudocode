/*
 * XREFs of ??_GBadgeWindow@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BadgeWindow@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

BadgeWindow *__fastcall BadgeWindow::`scalar deleting destructor'(BadgeWindow *this, char a2)
{
  BadgeWindow::~BadgeWindow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB8);
  }
  return this;
}
