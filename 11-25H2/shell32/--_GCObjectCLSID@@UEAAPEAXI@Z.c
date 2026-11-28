/*
 * XREFs of ??_GCObjectCLSID@@UEAAPEAXI@Z @ 0x1804DFDF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CObjectCLSID *__fastcall CObjectCLSID::`scalar deleting destructor'(CObjectCLSID *this, char a2)
{
  *(_QWORD *)this = &CObjectCLSID::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
