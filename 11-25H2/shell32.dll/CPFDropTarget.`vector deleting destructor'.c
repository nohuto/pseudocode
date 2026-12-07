/*
 * XREFs of ??_ECPFDropTarget@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CPFDropTarget@@UEAAKXZ
 * Callees:
 *     ??1CPFDropTarget@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CPFDropTarget *__fastcall CPFDropTarget::`vector deleting destructor'(CPFDropTarget *this, char a2)
{
  CPFDropTarget::~CPFDropTarget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
