/*
 * XREFs of ??_GCEraseEventHandler@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CEraseEventHandler@@UEAAKXZ
 * Callees:
 *     ??1CEraseEventHandler@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CEraseEventHandler *__fastcall CEraseEventHandler::`scalar deleting destructor'(CEraseEventHandler *this, char a2)
{
  CEraseEventHandler::~CEraseEventHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
