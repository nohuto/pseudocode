/*
 * XREFs of ??_GBadgeWindow@@UEAAPEAXI@Z @ 0x1801DBD20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BadgeWindow@@UEAA@XZ @ 0x1801DBC74 (--1BadgeWindow@@UEAA@XZ.c)
 */

BadgeWindow *__fastcall BadgeWindow::`scalar deleting destructor'(BadgeWindow *this, char a2)
{
  BadgeWindow::~BadgeWindow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB8);
  return this;
}
