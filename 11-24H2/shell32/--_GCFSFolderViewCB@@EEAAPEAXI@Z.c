/*
 * XREFs of ??_GCFSFolderViewCB@@EEAAPEAXI@Z @ 0x18014B604
 * Callers:
 *     ??_ECFSFolderViewCB@@GCI@EAAPEAXI@Z @ 0x18047DEF0 (--_ECFSFolderViewCB@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFSFolderViewCB@@EEAA@XZ @ 0x18014B640 (--1CFSFolderViewCB@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CFSFolderViewCB *__fastcall CFSFolderViewCB::`scalar deleting destructor'(CFSFolderViewCB *this, char a2)
{
  CFSFolderViewCB::~CFSFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
