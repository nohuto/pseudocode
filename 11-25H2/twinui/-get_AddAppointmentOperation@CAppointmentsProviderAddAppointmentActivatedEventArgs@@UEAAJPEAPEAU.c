/*
 * XREFs of ?get_AddAppointmentOperation@CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAAJPEAPEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@Z @ 0x180165CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderAddAppointmentActivatedEventArgs::get_AddAppointmentOperation(
        CAppointmentsProviderAddAppointmentActivatedEventArgs *this,
        struct Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation **a2)
{
  return AgileGitPtr::CopyLocal(
           (CAppointmentsProviderAddAppointmentActivatedEventArgs *)((char *)this + 24),
           &GUID_ec4a9af3_620d_4c69_add7_9794e918081f,
           (void **)a2);
}
