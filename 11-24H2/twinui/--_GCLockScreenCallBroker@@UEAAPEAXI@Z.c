/*
 * XREFs of ??_GCLockScreenCallBroker@@UEAAPEAXI@Z @ 0x180262AC0
 * Callers:
 *     ??_ECLockScreenCallBroker@@WFA@EAAPEAXI@Z @ 0x180262A10 (--_ECLockScreenCallBroker@@WFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1802628FC (--1CLockScreenCallBroker@@UEAA@XZ.c)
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
