/*
 * XREFs of ?AddRef@CBrokeredAppointmentsManager@@UEAAKXZ
 * Callers:
 *     ?AddRef@CBrokeredAppointmentsManager@@W7EAAKXZ
 * Callees:
 *     ?AddRef@?$ActivationFactory@UIBackgroundExecutionManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CBrokeredAppointmentsManager::AddRef(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
           this,
           a2);
}
