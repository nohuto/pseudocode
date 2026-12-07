/*
 * XREFs of ?ShowAddAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z
 */

__int64 __fastcall CBrokeredAppointmentsManager::ShowAddAppointmentWithPlacementAsync(
        __int64 a1,
        __int64 (__fastcall ***a2)(struct Windows::ApplicationModel::Appointments::IAppointment *, GUID *, __int64 *),
        __int128 *a3,
        int a4,
        __int64 *a5)
{
  return CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal(a2, a3, a4, a5);
}
