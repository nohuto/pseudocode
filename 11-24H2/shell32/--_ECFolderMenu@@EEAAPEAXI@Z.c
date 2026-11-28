/*
 * XREFs of ??_ECFolderMenu@@EEAAPEAXI@Z @ 0x180447730
 * Callers:
 *     ?Release@CFolderMenu@@UEAAKXZ @ 0x1804480C0 (-Release@CFolderMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x180447604 (--1CFolderMenu@@EEAA@XZ.c)
 */

CFolderMenu *__fastcall CFolderMenu::`vector deleting destructor'(CFolderMenu *this, char a2)
{
  CFolderMenu::~CFolderMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA0);
  return this;
}
