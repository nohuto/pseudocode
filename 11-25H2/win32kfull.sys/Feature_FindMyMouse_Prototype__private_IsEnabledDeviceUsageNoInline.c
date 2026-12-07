/*
 * XREFs of Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?LoadCPUserPreferences@@YAHPEAU_UNICODE_STRING@@K@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     DwmAsyncToggleFindMyMouse
 *     EditionHandleSonarKeyEvent
 *     EditionStopSonar
 *     xxxDwmStopRedirection
 * Callees:
 *     Feature_FindMyMouse_Prototype__private_IsEnabledFallback
 */

__int64 Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FindMyMouse_Prototype__private_featureState & 0x10) != 0 )
  {
    return Feature_FindMyMouse_Prototype__private_featureState & 1;
  }
  else
  {
    return Feature_FindMyMouse_Prototype__private_IsEnabledFallback(
             (unsigned int)Feature_FindMyMouse_Prototype__private_featureState,
             3);
  }
}
