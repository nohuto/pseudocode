/*
 * XREFs of ??_ECUsersLibrariesFolderUI@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUsersLibrariesFolderUI@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CUsersLibrariesFolderUI *__fastcall CUsersLibrariesFolderUI::`vector deleting destructor'(
        CUsersLibrariesFolderUI *this,
        char a2)
{
  CUsersLibrariesFolderUI::~CUsersLibrariesFolderUI(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
