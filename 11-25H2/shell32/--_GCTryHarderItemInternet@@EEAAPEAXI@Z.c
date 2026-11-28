/*
 * XREFs of ??_GCTryHarderItemInternet@@EEAAPEAXI@Z @ 0x180280304
 * Callers:
 *     ??_ECTryHarderItemInternet@@G7EAAPEAXI@Z @ 0x180280230 (--_ECTryHarderItemInternet@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTryHarderItemInternet@@EEAA@XZ @ 0x18028017C (--1CTryHarderItemInternet@@EEAA@XZ.c)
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
