/*
 * XREFs of ??_GCPublishedItemsFolderViewCB@@UEAAPEAXI@Z @ 0x180449F7C
 * Callers:
 *     ??_ECSharePointViewFVCB@@WCI@EAAPEAXI@Z @ 0x180449F30 (--_ECSharePointViewFVCB@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1801B2F80 (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CPublishedItemsFolderViewCB *__fastcall CPublishedItemsFolderViewCB::`scalar deleting destructor'(
        CPublishedItemsFolderViewCB *this,
        char a2)
{
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
