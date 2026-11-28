/*
 * XREFs of ??_ECShellFolderSet@@EEAAPEAXI@Z @ 0x1800B8630
 * Callers:
 *     ?Release@CShellFolderSet@@UEAAKXZ @ 0x1801A8CD0 (-Release@CShellFolderSet@@UEAAKXZ.c)
 * Callees:
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x1800B8670 (--1CShellFolderSet@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CShellFolderSet *__fastcall CShellFolderSet::`vector deleting destructor'(CShellFolderSet *this, char a2)
{
  CShellFolderSet::~CShellFolderSet(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
