/*
 * XREFs of ??_ECUsersLibrariesFolderUI@@UEAAPEAXI@Z @ 0x180321780
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUsersLibrariesFolderUI@@UEAA@XZ @ 0x1803216F0 (--1CUsersLibrariesFolderUI@@UEAA@XZ.c)
 */

CUsersLibrariesFolderUI *__fastcall CUsersLibrariesFolderUI::`vector deleting destructor'(
        CUsersLibrariesFolderUI *this,
        char a2)
{
  CUsersLibrariesFolderUI::~CUsersLibrariesFolderUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
