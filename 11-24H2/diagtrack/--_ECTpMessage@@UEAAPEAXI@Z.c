/*
 * XREFs of ??_ECTpMessage@@UEAAPEAXI@Z @ 0x1802E8A60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTpMessage *__fastcall CTpMessage::`vector deleting destructor'(CTpMessage *this, char a2)
{
  *(_QWORD *)this = &CTpMessage::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
