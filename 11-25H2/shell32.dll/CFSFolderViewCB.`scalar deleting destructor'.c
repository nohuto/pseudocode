/*
 * XREFs of ??_GCFSFolderViewCB@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECFSFolderViewCB@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CFSFolderViewCB@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CFSFolderViewCB *__fastcall CFSFolderViewCB::`scalar deleting destructor'(CFSFolderViewCB *this, char a2)
{
  CFSFolderViewCB::~CFSFolderViewCB(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x68);
  }
  return this;
}
