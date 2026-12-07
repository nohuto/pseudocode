/*
 * XREFs of ??_GCLayoutFolderCB@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECLayoutFolderCB@@OCI@EAAPEAXI@Z
 * Callees:
 *     ??1CLayoutFolderCB@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CLayoutFolderCB *__fastcall CLayoutFolderCB::`scalar deleting destructor'(CLayoutFolderCB *this, char a2)
{
  CLayoutFolderCB::~CLayoutFolderCB(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return this;
}
