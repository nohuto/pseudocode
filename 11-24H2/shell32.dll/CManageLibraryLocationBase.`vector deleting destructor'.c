/*
 * XREFs of ??_ECManageLibraryLocationBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CManageLibraryLocationBase@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CManageLibraryLocationBase *__fastcall CManageLibraryLocationBase::`vector deleting destructor'(
        CManageLibraryLocationBase *this,
        char a2)
{
  CManageLibraryLocationBase::~CManageLibraryLocationBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x188);
  }
  return this;
}
