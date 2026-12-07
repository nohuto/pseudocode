/*
 * XREFs of Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ShouldYieldInputQueue@@YA_NPEAUtagTHREADINFO@@@Z
 *     ?xxxGetNextSysMsg@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@1@Z
 *     ?xxxSkipSysMsgEx@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@H@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     Feature_YieldInputQueue3__private_IsEnabledFallback
 */

__int64 Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_YieldInputQueue3__private_featureState & 0x10) != 0 )
  {
    return Feature_YieldInputQueue3__private_featureState & 1;
  }
  else
  {
    return Feature_YieldInputQueue3__private_IsEnabledFallback(
             (unsigned int)Feature_YieldInputQueue3__private_featureState,
             3);
  }
}
