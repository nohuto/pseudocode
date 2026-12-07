/*
 * XREFs of Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?OnHideAppStartCursor@@YAXXZ
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     NtUserShowStartGlass
 *     xxxGetInputEvent
 *     xxxRealInternalGetMessage
 *     zzzWakeInputIdle
 * Callees:
 *     Feature_StartGlassModern__private_IsEnabledFallback
 */

__int64 Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_StartGlassModern__private_featureState & 0x10) != 0 )
  {
    return Feature_StartGlassModern__private_featureState & 1;
  }
  else
  {
    return Feature_StartGlassModern__private_IsEnabledFallback(
             (unsigned int)Feature_StartGlassModern__private_featureState,
             3);
  }
}
