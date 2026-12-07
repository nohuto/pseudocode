/*
 * XREFs of ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ
 * Callees:
 *     ??1CBrowserProgressAggregator@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBrowserProgressAggregator *__fastcall CBrowserProgressAggregator::`vector deleting destructor'(
        CBrowserProgressAggregator *this,
        char a2)
{
  CBrowserProgressAggregator::~CBrowserProgressAggregator(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  }
  return this;
}
