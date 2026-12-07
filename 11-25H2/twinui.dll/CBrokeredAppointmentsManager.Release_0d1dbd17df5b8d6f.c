/*
 * XREFs of ?Release@CBrokeredAppointmentsManager@@UEAAKXZ
 * Callers:
 *     ?Release@CBrokeredAppointmentsManager@@W7EAAKXZ
 * Callees:
 *     ?Release@?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CBrokeredAppointmentsManager::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
           this,
           a2);
}
