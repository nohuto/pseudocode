/*
 * XREFs of Feature_NTUSER_WinEvent_AsyncNotify__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CreateNotify@@YAPEAUtagNOTIFY@@PEAUtagEVENTHOOK@@KPEAUtagWND@@JJPEAUtagTHREADINFO@@KE@Z
 * Callees:
 *     Feature_NTUSER_WinEvent_AsyncNotify__private_IsEnabledFallback
 */

__int64 Feature_NTUSER_WinEvent_AsyncNotify__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NTUSER_WinEvent_AsyncNotify__private_featureState & 0x10) != 0 )
  {
    return Feature_NTUSER_WinEvent_AsyncNotify__private_featureState & 1;
  }
  else
  {
    return Feature_NTUSER_WinEvent_AsyncNotify__private_IsEnabledFallback(
             (unsigned int)Feature_NTUSER_WinEvent_AsyncNotify__private_featureState,
             3);
  }
}
