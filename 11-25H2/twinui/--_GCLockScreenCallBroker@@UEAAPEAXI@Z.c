/*
 * XREFs of ??_GCLockScreenCallBroker@@UEAAPEAXI@Z @ 0x180261BC0
 * Callers:
 *     ??_ECLockScreenCallBroker@@WFA@EAAPEAXI@Z @ 0x180261B10 (--_ECLockScreenCallBroker@@WFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1802619FC (--1CLockScreenCallBroker@@UEAA@XZ.c)
 */

CLockScreenCallBroker *__fastcall CLockScreenCallBroker::`scalar deleting destructor'(
        CLockScreenCallBroker *this,
        char a2)
{
  CLockScreenCallBroker::~CLockScreenCallBroker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
