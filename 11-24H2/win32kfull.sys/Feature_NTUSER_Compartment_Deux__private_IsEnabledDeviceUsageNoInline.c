/*
 * XREFs of Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ShouldCallLowLevelHookOwner@@YA_NPEAUtagTHREADINFO@@PEAUtagHOOK@@W4CallHookHints@@@Z
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     xxxCallMouseHook
 * Callees:
 *     Feature_NTUSER_Compartment_Deux__private_IsEnabledFallback
 */

__int64 Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NTUSER_Compartment_Deux__private_featureState & 0x10) != 0 )
  {
    return Feature_NTUSER_Compartment_Deux__private_featureState & 1;
  }
  else
  {
    return Feature_NTUSER_Compartment_Deux__private_IsEnabledFallback(
             (unsigned int)Feature_NTUSER_Compartment_Deux__private_featureState,
             3);
  }
}
