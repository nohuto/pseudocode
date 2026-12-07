/*
 * XREFs of ??_EDefaultAssocLogging@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

DefaultAssocLogging *__fastcall DefaultAssocLogging::`vector deleting destructor'(DefaultAssocLogging *this, char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
