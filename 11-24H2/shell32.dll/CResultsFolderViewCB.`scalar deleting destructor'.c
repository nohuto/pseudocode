/*
 * XREFs of ??_GCResultsFolderViewCB@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECResultsFolderViewCB@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CResultsFolderViewCB@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CResultsFolderViewCB *__fastcall CResultsFolderViewCB::`scalar deleting destructor'(
        CResultsFolderViewCB *this,
        char a2)
{
  CResultsFolderViewCB::~CResultsFolderViewCB(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
