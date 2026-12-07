/*
 * XREFs of ??_GCLockScreenCallBroker@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECLockScreenCallBroker@@WFA@EAAPEAXI@Z
 * Callees:
 *     ??1CLockScreenCallBroker@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CLockScreenCallBroker *__fastcall CLockScreenCallBroker::`scalar deleting destructor'(
        CLockScreenCallBroker *this,
        char a2)
{
  CLockScreenCallBroker::~CLockScreenCallBroker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
