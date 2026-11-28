/*
 * XREFs of ??_ERemoteAppBrokerFactory@@UEAAPEAXI@Z @ 0x1800D7614
 * Callers:
 *     ??_ERemoteAppBrokerFactory@@WEI@EAAPEAXI@Z @ 0x1802CD830 (--_ERemoteAppBrokerFactory@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1RemoteAppBrokerFactory@@UEAA@XZ @ 0x18010BA78 (--1RemoteAppBrokerFactory@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

RemoteAppBrokerFactory *__fastcall RemoteAppBrokerFactory::`vector deleting destructor'(
        RemoteAppBrokerFactory *this,
        char a2)
{
  RemoteAppBrokerFactory::~RemoteAppBrokerFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC8);
  return this;
}
