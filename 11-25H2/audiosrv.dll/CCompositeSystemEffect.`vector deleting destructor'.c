/*
 * XREFs of ??_ECCompositeSystemEffect@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCompositeSystemEffect@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCompositeSystemEffect *__fastcall CCompositeSystemEffect::`vector deleting destructor'(
        CCompositeSystemEffect *this,
        char a2)
{
  CCompositeSystemEffect::~CCompositeSystemEffect(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x98);
  }
  return this;
}
