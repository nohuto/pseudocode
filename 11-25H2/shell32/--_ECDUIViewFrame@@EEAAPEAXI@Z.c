/*
 * XREFs of ??_ECDUIViewFrame@@EEAAPEAXI@Z @ 0x18042BD60
 * Callers:
 *     ?Release@CDUIViewFrame@@UEAAKXZ @ 0x180015240 (-Release@CDUIViewFrame@@UEAAKXZ.c)
 * Callees:
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x180113258 (--1CDUIViewFrame@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CDUIViewFrame *__fastcall CDUIViewFrame::`vector deleting destructor'(CDUIViewFrame *this, char a2)
{
  CDUIViewFrame::~CDUIViewFrame(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x180);
  return this;
}
