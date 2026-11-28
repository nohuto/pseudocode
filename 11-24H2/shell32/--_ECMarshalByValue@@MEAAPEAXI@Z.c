/*
 * XREFs of ??_ECMarshalByValue@@MEAAPEAXI@Z @ 0x180336680
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMarshalByValue *__fastcall CMarshalByValue::`vector deleting destructor'(CMarshalByValue *this, char a2)
{
  *(_QWORD *)this = &CMarshalByValue::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
