/*
 * XREFs of ??_GCAppControlHost@@UEAAPEAXI@Z @ 0x1801AE460
 * Callers:
 *     <none>
 * Callees:
 *     ??1HWNDFloat@@UEAA@XZ @ 0x18022C598 (--1HWNDFloat@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAppControlHost *__fastcall CAppControlHost::`scalar deleting destructor'(CAppControlHost *this, char a2)
{
  HWNDFloat::~HWNDFloat(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x170);
  return this;
}
