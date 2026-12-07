/*
 * XREFs of ??_ECDefFolderMenu@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CDefFolderMenu@@UEAAKXZ
 * Callees:
 *     ??1CDefFolderMenu@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDefFolderMenu *__fastcall CDefFolderMenu::`vector deleting destructor'(CDefFolderMenu *this, char a2)
{
  CDefFolderMenu::~CDefFolderMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x578);
  }
  return this;
}
