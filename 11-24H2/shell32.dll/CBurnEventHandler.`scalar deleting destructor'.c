/*
 * XREFs of ??_GCBurnEventHandler@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CBurnEventHandler@@UEAAKXZ
 * Callees:
 *     ??1CBurnEventHandler@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBurnEventHandler *__fastcall CBurnEventHandler::`scalar deleting destructor'(CBurnEventHandler *this, char a2)
{
  CBurnEventHandler::~CBurnEventHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
