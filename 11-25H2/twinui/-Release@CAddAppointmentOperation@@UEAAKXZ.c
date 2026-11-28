/*
 * XREFs of ?Release@CAddAppointmentOperation@@UEAAKXZ @ 0x180163150
 * Callers:
 *     ?Release@CAddAppointmentOperation@@W7EAAKXZ @ 0x180163160 (-Release@CAddAppointmentOperation@@W7EAAKXZ.c)
 *     ?Release@CAddAppointmentOperation@@WBA@EAAKXZ @ 0x180163170 (-Release@CAddAppointmentOperation@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAddAppointmentOperation::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Microsoft::WRL::FtmBase>::Release(this);
}
