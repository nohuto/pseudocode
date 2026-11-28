/*
 * XREFs of ??_ECAppSuggestedLocationsIconHandler@@EEAAPEAXI@Z @ 0x18043BC90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAppSuggestedLocationsIconHandler@@EEAA@XZ @ 0x18043BB84 (--1CAppSuggestedLocationsIconHandler@@EEAA@XZ.c)
 */

CAppSuggestedLocationsIconHandler *__fastcall CAppSuggestedLocationsIconHandler::`vector deleting destructor'(
        CAppSuggestedLocationsIconHandler *this,
        char a2)
{
  CAppSuggestedLocationsIconHandler::~CAppSuggestedLocationsIconHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
