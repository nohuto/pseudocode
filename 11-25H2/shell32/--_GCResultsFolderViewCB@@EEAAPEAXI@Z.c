/*
 * XREFs of ??_GCResultsFolderViewCB@@EEAAPEAXI@Z @ 0x18042741C
 * Callers:
 *     ??_ECResultsFolderViewCB@@GCI@EAAPEAXI@Z @ 0x180427380 (--_ECResultsFolderViewCB@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CResultsFolderViewCB@@EEAA@XZ @ 0x18042725C (--1CResultsFolderViewCB@@EEAA@XZ.c)
 */

CResultsFolderViewCB *__fastcall CResultsFolderViewCB::`scalar deleting destructor'(
        CResultsFolderViewCB *this,
        char a2)
{
  CResultsFolderViewCB::~CResultsFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
