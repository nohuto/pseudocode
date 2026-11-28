/*
 * XREFs of TrySubmitThreadpoolCallback @ 0x1800E9360
 * Callers:
 *     on_reload_change_tracking_list_changed @ 0x18017DD00 (on_reload_change_tracking_list_changed.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall TrySubmitThreadpoolCallback(PTP_SIMPLE_CALLBACK pfns, PVOID pv, PTP_CALLBACK_ENVIRON pcbe)
{
  int v3; // eax

  v3 = TpSimpleTryPost(pfns, pv, pcbe);
  if ( v3 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
  return 0;
}
