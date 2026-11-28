/*
 * XREFs of ??_GCBandProxy@@EEAAPEAXI@Z @ 0x180452EC0
 * Callers:
 *     ?Release@CBandProxy@@UEAAKXZ @ 0x1801D00B0 (-Release@CBandProxy@@UEAAKXZ.c)
 *     ??_ECBandProxy@@G7EAAPEAXI@Z @ 0x180452EB0 (--_ECBandProxy@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBandProxy@@EEAA@XZ @ 0x180452E54 (--1CBandProxy@@EEAA@XZ.c)
 */

CBandProxy *__fastcall CBandProxy::`scalar deleting destructor'(CBandProxy *this, char a2)
{
  CBandProxy::~CBandProxy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
