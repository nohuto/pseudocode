/*
 * XREFs of ??_EHWNDFloat@@UEAAPEAXI@Z @ 0x180357370
 * Callers:
 *     <none>
 * Callees:
 *     ??1HWNDFloat@@UEAA@XZ @ 0x18022FA48 (--1HWNDFloat@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

HWNDFloat *__fastcall HWNDFloat::`vector deleting destructor'(HWNDFloat *this, char a2)
{
  HWNDFloat::~HWNDFloat(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x140);
  return this;
}
