/*
 * XREFs of ??_GCAccessible@@UEAAPEAXI@Z @ 0x180571E40
 * Callers:
 *     ?Release@CAccessible@@UEAAKXZ @ 0x180572520 (-Release@CAccessible@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAccessible@@UEAA@XZ @ 0x180571D60 (--1CAccessible@@UEAA@XZ.c)
 */

CAccessible *__fastcall CAccessible::`scalar deleting destructor'(CAccessible *this, char a2)
{
  CAccessible::~CAccessible(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
