/*
 * XREFs of ??_ECCDBurnFolderViewCB@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECCDBurnFolderViewCB@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CCDBurnFolderViewCB@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCDBurnFolderViewCB *__fastcall CCDBurnFolderViewCB::`vector deleting destructor'(CCDBurnFolderViewCB *this, char a2)
{
  CCDBurnFolderViewCB::~CCDBurnFolderViewCB(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x68);
  }
  return this;
}
