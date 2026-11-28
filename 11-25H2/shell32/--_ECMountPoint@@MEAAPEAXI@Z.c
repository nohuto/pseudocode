/*
 * XREFs of ??_ECMountPoint@@MEAAPEAXI@Z @ 0x1805C2130
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMountPoint *__fastcall CMountPoint::`vector deleting destructor'(CMountPoint *this, char a2)
{
  *(_QWORD *)this = &CMountPoint::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x240);
  return this;
}
