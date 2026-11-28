/*
 * XREFs of ??_GCLockScreenCallBrokerFactory@@UEAAPEAXI@Z @ 0x180102A10
 * Callers:
 *     ??_ECLockScreenCallBrokerFactory@@WBI@EAAPEAXI@Z @ 0x180262A20 (--_ECLockScreenCallBrokerFactory@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLockScreenCallBrokerFactory@@UEAA@XZ @ 0x180102A48 (--1CLockScreenCallBrokerFactory@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 */

CLockScreenCallBrokerFactory *__fastcall CLockScreenCallBrokerFactory::`scalar deleting destructor'(
        CLockScreenCallBrokerFactory *this,
        char a2)
{
  CLockScreenCallBrokerFactory::~CLockScreenCallBrokerFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
