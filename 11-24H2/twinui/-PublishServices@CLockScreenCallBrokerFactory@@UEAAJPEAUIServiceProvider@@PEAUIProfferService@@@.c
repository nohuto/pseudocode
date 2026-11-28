/*
 * XREFs of ?PublishServices@CLockScreenCallBrokerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800C4650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLockScreenCallBrokerFactory::PublishServices(
        CLockScreenCallBrokerFactory *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  return CoRegisterClassObject(&CLSID_LockScreenCallBroker, (LPUNKNOWN)this - 3, 4u, 1u, (LPDWORD)this + 22);
}
