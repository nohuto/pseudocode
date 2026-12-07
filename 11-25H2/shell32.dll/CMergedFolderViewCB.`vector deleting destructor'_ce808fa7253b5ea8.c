/*
 * XREFs of ??_ECMergedFolderViewCB@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECMergedFolderViewCB@@OCI@EAAPEAXI@Z
 * Callees:
 *     ??1CMergedFolderViewCB@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMergedFolderViewCB *__fastcall CMergedFolderViewCB::`vector deleting destructor'(CMergedFolderViewCB *this, char a2)
{
  CMergedFolderViewCB::~CMergedFolderViewCB(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
