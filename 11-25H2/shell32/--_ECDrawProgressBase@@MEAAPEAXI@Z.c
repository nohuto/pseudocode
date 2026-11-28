/*
 * XREFs of ??_ECDrawProgressBase@@MEAAPEAXI@Z @ 0x180414CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDrawProgressBase@@MEAA@XZ @ 0x180414918 (--1CDrawProgressBase@@MEAA@XZ.c)
 */

CDrawProgressBase *__fastcall CDrawProgressBase::`vector deleting destructor'(CDrawProgressBase *this, char a2)
{
  CDrawProgressBase::~CDrawProgressBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
