/*
 * XREFs of ??_ECCommonPlacesViewCB@@EEAAPEAXI@Z @ 0x1803FF62C
 * Callers:
 *     ??_ECCommonPlacesViewCB@@GCI@EAAPEAXI@Z @ 0x1803FF5E0 (--_ECCommonPlacesViewCB@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCommonPlacesViewCB@@EEAA@XZ @ 0x1803FF348 (--1CCommonPlacesViewCB@@EEAA@XZ.c)
 */

CCommonPlacesViewCB *__fastcall CCommonPlacesViewCB::`vector deleting destructor'(CCommonPlacesViewCB *this, char a2)
{
  CCommonPlacesViewCB::~CCommonPlacesViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
