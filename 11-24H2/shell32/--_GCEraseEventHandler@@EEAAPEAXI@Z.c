/*
 * XREFs of ??_GCEraseEventHandler@@EEAAPEAXI@Z @ 0x18024EE30
 * Callers:
 *     ?Release@CEraseEventHandler@@UEAAKXZ @ 0x180252580 (-Release@CEraseEventHandler@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEraseEventHandler@@EEAA@XZ @ 0x18024ECF8 (--1CEraseEventHandler@@EEAA@XZ.c)
 */

CEraseEventHandler *__fastcall CEraseEventHandler::`scalar deleting destructor'(CEraseEventHandler *this, char a2)
{
  CEraseEventHandler::~CEraseEventHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
