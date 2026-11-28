/*
 * XREFs of ??_GCEraseEventHandler@@EEAAPEAXI@Z @ 0x18024B750
 * Callers:
 *     ?Release@CEraseEventHandler@@UEAAKXZ @ 0x18024EEA0 (-Release@CEraseEventHandler@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEraseEventHandler@@EEAA@XZ @ 0x18024B618 (--1CEraseEventHandler@@EEAA@XZ.c)
 */

CEraseEventHandler *__fastcall CEraseEventHandler::`scalar deleting destructor'(CEraseEventHandler *this, char a2)
{
  CEraseEventHandler::~CEraseEventHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
