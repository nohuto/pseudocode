/*
 * XREFs of ?UnregisterForProjectionManagerEvents@DevicesCharmProjectionManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802FB480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DevicesCharmProjectionManager::UnregisterForProjectionManagerEvents(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           this + 7,
           (struct IUnknown *)a2.value);
}
