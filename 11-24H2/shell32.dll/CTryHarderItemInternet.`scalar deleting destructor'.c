/*
 * XREFs of ??_GCTryHarderItemInternet@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECTryHarderItemInternet@@G7EAAPEAXI@Z
 * Callees:
 *     ??1CTryHarderItemInternet@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CTryHarderItemInternet *__fastcall CTryHarderItemInternet::`scalar deleting destructor'(
        CTryHarderItemInternet *this,
        char a2)
{
  CTryHarderItemInternet::~CTryHarderItemInternet(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return this;
}
