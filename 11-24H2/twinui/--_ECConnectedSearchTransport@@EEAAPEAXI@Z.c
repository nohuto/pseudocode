/*
 * XREFs of ??_ECConnectedSearchTransport@@EEAAPEAXI@Z @ 0x180196640
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1CConnectedSearchTransport@@EEAA@XZ @ 0x1801965A0 (--1CConnectedSearchTransport@@EEAA@XZ.c)
 */

CConnectedSearchTransport *__fastcall CConnectedSearchTransport::`vector deleting destructor'(
        CConnectedSearchTransport *this,
        char a2)
{
  CConnectedSearchTransport::~CConnectedSearchTransport(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
