/*
 * XREFs of ??_EIBDATA@@UEAAPEAXI@Z @ 0x180568750
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

IBDATA *__fastcall IBDATA::`vector deleting destructor'(IBDATA *this, char a2)
{
  *(_QWORD *)this = &IBDATA::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
