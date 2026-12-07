/*
 * XREFs of ??_ECShellFolderSet@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CShellFolderSet@@UEAAKXZ
 * Callees:
 *     ??1CShellFolderSet@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CShellFolderSet *__fastcall CShellFolderSet::`vector deleting destructor'(CShellFolderSet *this, char a2)
{
  CShellFolderSet::~CShellFolderSet(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x88);
  }
  return this;
}
