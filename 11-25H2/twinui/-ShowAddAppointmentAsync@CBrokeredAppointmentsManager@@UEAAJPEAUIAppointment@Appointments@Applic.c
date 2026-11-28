/*
 * XREFs of ?ShowAddAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x180163B70
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x180164574 (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@App.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::ShowAddAppointmentAsync(
        __int64 a1,
        struct Windows::ApplicationModel::Appointments::IAppointment *a2)
{
  return CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal(a2);
}
