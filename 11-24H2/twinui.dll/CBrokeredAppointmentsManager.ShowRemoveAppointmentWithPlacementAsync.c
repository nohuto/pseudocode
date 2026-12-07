/*
 * XREFs of ?ShowRemoveAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@_N@45@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z
 */

__int64 __fastcall CBrokeredAppointmentsManager::ShowRemoveAppointmentWithPlacementAsync(
        __int64 a1,
        HSTRING a2,
        __int128 *a3,
        int a4,
        __int64 *a5)
{
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = *a3;
  return CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal(a2, &v6, a4, 0LL, a5);
}
