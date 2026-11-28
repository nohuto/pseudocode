/*
 * XREFs of ?get_RemoveAppointmentOperation@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UEAAJPEAPEAUIRemoveAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@Z @ 0x180165DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderRemoveAppointmentActivatedEventArgs::get_RemoveAppointmentOperation(
        CAppointmentsProviderRemoveAppointmentActivatedEventArgs *this,
        struct Windows::ApplicationModel::Appointments::AppointmentsProvider::IRemoveAppointmentOperation **a2)
{
  return AgileGitPtr::CopyLocal(
           (CAppointmentsProviderRemoveAppointmentActivatedEventArgs *)((char *)this + 24),
           &GUID_08b66aba_fe33_46cd_a50c_a8ffb3260537,
           (void **)a2);
}
