/*
 * XREFs of ??_ECTryHarderItemPinnedLibrary@@EEAAPEAXI@Z @ 0x180280340
 * Callers:
 *     ??_ECTryHarderItemPinnedLibrary@@G7EAAPEAXI@Z @ 0x180280240 (--_ECTryHarderItemPinnedLibrary@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTryHarderItemPinnedLibrary@@EEAA@XZ @ 0x1802801C0 (--1CTryHarderItemPinnedLibrary@@EEAA@XZ.c)
 */

CTryHarderItemPinnedLibrary *__fastcall CTryHarderItemPinnedLibrary::`vector deleting destructor'(
        CTryHarderItemPinnedLibrary *this,
        char a2)
{
  CTryHarderItemPinnedLibrary::~CTryHarderItemPinnedLibrary(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
