/*
 * XREFs of ??_ECBaseShellFolderViewCB@@MEAAPEAXI@Z @ 0x180301CF0
 * Callers:
 *     ??_ECBaseShellFolderViewCB@@OCI@EAAPEAXI@Z @ 0x180301CD0 (--_ECBaseShellFolderViewCB@@OCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1801B2F80 (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CBaseShellFolderViewCB *__fastcall CBaseShellFolderViewCB::`vector deleting destructor'(
        CBaseShellFolderViewCB *this,
        char a2)
{
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
