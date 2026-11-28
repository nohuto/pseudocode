/*
 * XREFs of ??_EDefaultAssocLogging@@UEAAPEAXI@Z @ 0x1801805D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180180700 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

DefaultAssocLogging *__fastcall DefaultAssocLogging::`vector deleting destructor'(DefaultAssocLogging *this, char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
