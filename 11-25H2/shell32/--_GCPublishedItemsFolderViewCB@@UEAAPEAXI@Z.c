/*
 * XREFs of ??_GCPublishedItemsFolderViewCB@@UEAAPEAXI@Z @ 0x180455FAC
 * Callers:
 *     ??_ECSharePointViewFVCB@@WCI@EAAPEAXI@Z @ 0x180455F60 (--_ECSharePointViewFVCB@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1801ACC80 (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
