/*
 * XREFs of ??_ECLimitedMalloc@@UEAAPEAXI@Z @ 0x180512130
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLimitedMalloc@@UEAA@XZ @ 0x180511FF8 (--1CLimitedMalloc@@UEAA@XZ.c)
 */

CLimitedMalloc *__fastcall CLimitedMalloc::`vector deleting destructor'(CLimitedMalloc *this, char a2)
{
  CLimitedMalloc::~CLimitedMalloc(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
