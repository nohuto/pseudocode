/*
 * XREFs of ??_ECShellSearchExt@@MEAAPEAXI@Z
 * Callers:
 *     ?Release@CShellSearchExt@@UEAAKXZ
 * Callees:
 *     ??1CShellSearchExt@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CShellSearchExt *__fastcall CShellSearchExt::`vector deleting destructor'(CShellSearchExt *this, char a2)
{
  CShellSearchExt::~CShellSearchExt(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
