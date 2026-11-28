/*
 * XREFs of ??_ECIStreamAdapter@@UEAAPEAXI@Z @ 0x1802E8010
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CIStreamAdapter *__fastcall CIStreamAdapter::`vector deleting destructor'(CIStreamAdapter *this, char a2)
{
  *(_QWORD *)this = &CIStreamAdapter::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
