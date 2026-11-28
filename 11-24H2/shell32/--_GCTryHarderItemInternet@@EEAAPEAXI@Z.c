/*
 * XREFs of ??_GCTryHarderItemInternet@@EEAAPEAXI@Z @ 0x180284164
 * Callers:
 *     ??_ECTryHarderItemInternet@@G7EAAPEAXI@Z @ 0x180284090 (--_ECTryHarderItemInternet@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTryHarderItemInternet@@EEAA@XZ @ 0x180283FDC (--1CTryHarderItemInternet@@EEAA@XZ.c)
 */

CTryHarderItemInternet *__fastcall CTryHarderItemInternet::`scalar deleting destructor'(
        CTryHarderItemInternet *this,
        char a2)
{
  CTryHarderItemInternet::~CTryHarderItemInternet(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
