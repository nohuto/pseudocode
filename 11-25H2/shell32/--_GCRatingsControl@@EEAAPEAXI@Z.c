/*
 * XREFs of ??_GCRatingsControl@@EEAAPEAXI@Z @ 0x180423910
 * Callers:
 *     ?Release@CRatingsControl@@UEAAKXZ @ 0x180424500 (-Release@CRatingsControl@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x180423838 (--1CRatingsControl@@EEAA@XZ.c)
 */

CRatingsControl *__fastcall CRatingsControl::`scalar deleting destructor'(CRatingsControl *this, char a2)
{
  CRatingsControl::~CRatingsControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x138);
  return this;
}
