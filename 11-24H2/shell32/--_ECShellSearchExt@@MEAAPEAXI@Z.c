/*
 * XREFs of ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x18043CA70
 * Callers:
 *     ?Release@CShellSearchExt@@UEAAKXZ @ 0x18043CCC0 (-Release@CShellSearchExt@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CShellSearchExt@@MEAA@XZ @ 0x18043CA3C (--1CShellSearchExt@@MEAA@XZ.c)
 */

CShellSearchExt *__fastcall CShellSearchExt::`vector deleting destructor'(CShellSearchExt *this, char a2)
{
  CShellSearchExt::~CShellSearchExt(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
