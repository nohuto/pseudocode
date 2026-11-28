/*
 * XREFs of ??_GCBurnEventHandler@@EEAAPEAXI@Z @ 0x18024EDF0
 * Callers:
 *     ?Release@CBurnEventHandler@@UEAAKXZ @ 0x180252430 (-Release@CBurnEventHandler@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBurnEventHandler@@EEAA@XZ @ 0x18024ECB0 (--1CBurnEventHandler@@EEAA@XZ.c)
 */

CBurnEventHandler *__fastcall CBurnEventHandler::`scalar deleting destructor'(CBurnEventHandler *this, char a2)
{
  CBurnEventHandler::~CBurnEventHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
