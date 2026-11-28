/*
 * XREFs of ??_ECShellFolderSet@@EEAAPEAXI@Z @ 0x180067C90
 * Callers:
 *     ?Release@CShellFolderSet@@UEAAKXZ @ 0x1801AF040 (-Release@CShellFolderSet@@UEAAKXZ.c)
 * Callees:
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x180067CD0 (--1CShellFolderSet@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CShellFolderSet *__fastcall CShellFolderSet::`vector deleting destructor'(CShellFolderSet *this, char a2)
{
  CShellFolderSet::~CShellFolderSet(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
