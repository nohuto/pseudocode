/*
 * XREFs of ??_ECConnectedSearchTransport@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnectedSearchTransport@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CConnectedSearchTransport *__fastcall CConnectedSearchTransport::`vector deleting destructor'(
        CConnectedSearchTransport *this,
        char a2)
{
  CConnectedSearchTransport::~CConnectedSearchTransport(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
