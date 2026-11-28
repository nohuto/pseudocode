/*
 * XREFs of ??_ECShellDispatch@@MEAAPEAXI@Z @ 0x18054B2E0
 * Callers:
 *     ??_ECShellDispatch@@OBI@EAAPEAXI@Z @ 0x18054B2C0 (--_ECShellDispatch@@OBI@EAAPEAXI@Z.c)
 *     ??_ECShellDispatch@@OEA@EAAPEAXI@Z @ 0x18054B2D0 (--_ECShellDispatch@@OEA@EAAPEAXI@Z.c)
 *     ?Release@CShellDispatch@@UEAAKXZ @ 0x18054C300 (-Release@CShellDispatch@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CShellDispatch@@MEAA@XZ @ 0x18054B258 (--1CShellDispatch@@MEAA@XZ.c)
 */

CShellDispatch *__fastcall CShellDispatch::`vector deleting destructor'(CShellDispatch *this, char a2)
{
  CShellDispatch::~CShellDispatch(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
