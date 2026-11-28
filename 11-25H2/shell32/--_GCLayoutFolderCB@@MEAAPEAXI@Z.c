/*
 * XREFs of ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x18042D4CC
 * Callers:
 *     ??_ECLayoutFolderCB@@OCI@EAAPEAXI@Z @ 0x18042D430 (--_ECLayoutFolderCB@@OCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLayoutFolderCB@@MEAA@XZ @ 0x18042D35C (--1CLayoutFolderCB@@MEAA@XZ.c)
 */

CLayoutFolderCB *__fastcall CLayoutFolderCB::`scalar deleting destructor'(CLayoutFolderCB *this, char a2)
{
  CLayoutFolderCB::~CLayoutFolderCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
