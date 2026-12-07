/*
 * XREFs of Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??0LowLevelHookAccounting@@QEAA@PEAUtagHOOK@@_KW4LowLevelHookTimeoutKind@@@Z
 *     ??1LowLevelHookAccounting@@QEAA@XZ
 *     ?HandleLLHookMsg@@YA_JPEAUtagTHREADINFO@@PEAUtagSMS@@@Z
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     xxxInterSendMsgEx
 * Callees:
 *     Feature_SlowLowLevelHookMitigation__private_IsEnabledFallback
 */

__int64 Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SlowLowLevelHookMitigation__private_featureState & 0x10) != 0 )
  {
    return Feature_SlowLowLevelHookMitigation__private_featureState & 1;
  }
  else
  {
    return Feature_SlowLowLevelHookMitigation__private_IsEnabledFallback(
             (unsigned int)Feature_SlowLowLevelHookMitigation__private_featureState,
             3);
  }
}
