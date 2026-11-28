/*
 * XREFs of ??_ECDiscImageMountVerb@@UEAAPEAXI@Z @ 0x180450760
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDiscImageMountVerb@@UEAA@XZ @ 0x18044FEA4 (--1CDiscImageMountVerb@@UEAA@XZ.c)
 */

void **__fastcall CDiscImageMountVerb::`vector deleting destructor'(void **this, char a2)
{
  CDiscImageMountVerb::~CDiscImageMountVerb(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x98);
  return this;
}
