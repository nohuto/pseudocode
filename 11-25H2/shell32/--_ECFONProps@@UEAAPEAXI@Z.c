/*
 * XREFs of ??_ECFONProps@@UEAAPEAXI@Z @ 0x1803FD050
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFONProps@@UEAA@XZ @ 0x1803FCEBC (--1CFONProps@@UEAA@XZ.c)
 */

CFONProps *__fastcall CFONProps::`vector deleting destructor'(CFONProps *this, char a2)
{
  CFONProps::~CFONProps(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x108);
  return this;
}
