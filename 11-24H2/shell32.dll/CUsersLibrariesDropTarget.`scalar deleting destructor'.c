/*
 * XREFs of ??_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECUsersLibrariesDropTarget@@G7EAAPEAXI@Z
 * Callees:
 *     ??1CUsersLibrariesDropTarget@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CUsersLibrariesDropTarget *__fastcall CUsersLibrariesDropTarget::`scalar deleting destructor'(
        CUsersLibrariesDropTarget *this,
        char a2)
{
  CUsersLibrariesDropTarget::~CUsersLibrariesDropTarget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
