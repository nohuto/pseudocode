/*
 * XREFs of ??_ECTpMessage@@UEAAPEAXI@Z @ 0x180306AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTpMessage *__fastcall CTpMessage::`vector deleting destructor'(CTpMessage *this, char a2)
{
  *(_QWORD *)this = &CTpMessage::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
