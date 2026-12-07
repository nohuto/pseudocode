/*
 * XREFs of ?BatterySaverOverrideEventNotificationHandler@ContentManagement@@YAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ContentManagement::BatterySaverOverrideEventNotificationHandler(ContentManagement *this)
{
  return RtlPublishWnfStateData(WNF_SHEL_CREATIVE_EVENT_BATTERY_SAVER_OVERRIDE_TRIGGERED, 0LL, 0LL, 0, 0LL) | 0x10000000;
}
