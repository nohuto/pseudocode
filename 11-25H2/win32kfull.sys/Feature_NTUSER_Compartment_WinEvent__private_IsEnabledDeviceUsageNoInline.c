/*
 * XREFs of Feature_NTUSER_Compartment_WinEvent__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxGetEventProc@@YAP6AXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@ZPEAUtagEVENTHOOK@@@Z
 *     xxxProcessNotifyWinEvent
 *     xxxWindowEvent
 * Callees:
 *     Feature_NTUSER_Compartment_WinEvent__private_IsEnabledFallback
 */

__int64 Feature_NTUSER_Compartment_WinEvent__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NTUSER_Compartment_WinEvent__private_featureState & 0x10) != 0 )
  {
    return Feature_NTUSER_Compartment_WinEvent__private_featureState & 1;
  }
  else
  {
    return Feature_NTUSER_Compartment_WinEvent__private_IsEnabledFallback(
             (unsigned int)Feature_NTUSER_Compartment_WinEvent__private_featureState,
             3);
  }
}
