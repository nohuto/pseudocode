/*
 * XREFs of ??_GCBandProxy@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECBandProxy@@G7EAAPEAXI@Z
 *     ?Release@CBandProxy@@UEAAKXZ
 * Callees:
 *     ??1CBandProxy@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBandProxy *__fastcall CBandProxy::`scalar deleting destructor'(CBandProxy *this, char a2)
{
  CBandProxy::~CBandProxy(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
