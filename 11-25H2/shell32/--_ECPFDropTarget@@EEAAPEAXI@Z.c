/*
 * XREFs of ??_ECPFDropTarget@@EEAAPEAXI@Z @ 0x180407A90
 * Callers:
 *     ?Release@CPFDropTarget@@UEAAKXZ @ 0x180408DB0 (-Release@CPFDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPFDropTarget@@EEAA@XZ @ 0x1804077B4 (--1CPFDropTarget@@EEAA@XZ.c)
 */

CPFDropTarget *__fastcall CPFDropTarget::`vector deleting destructor'(CPFDropTarget *this, char a2)
{
  CPFDropTarget::~CPFDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
