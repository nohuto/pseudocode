/*
 * XREFs of ??_ECNetFolderViewCB@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECNetFolderViewCB@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CNetFolderViewCB@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CNetFolderViewCB *__fastcall CNetFolderViewCB::`vector deleting destructor'(CNetFolderViewCB *this, char a2)
{
  CNetFolderViewCB::~CNetFolderViewCB(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
