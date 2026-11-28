/*
 * XREFs of ??_ECDefFolderMenu@@EEAAPEAXI@Z @ 0x18004BE00
 * Callers:
 *     ?Release@CDefFolderMenu@@UEAAKXZ @ 0x180073B60 (-Release@CDefFolderMenu@@UEAAKXZ.c)
 * Callees:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18004D254 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CDefFolderMenu *__fastcall CDefFolderMenu::`vector deleting destructor'(CDefFolderMenu *this, char a2)
{
  CDefFolderMenu::~CDefFolderMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x578);
  return this;
}
