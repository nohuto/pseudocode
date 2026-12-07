/*
 * XREFs of Feature_LLPArgonFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?Initialize@ForegroundLaunch@@YAJXZ
 *     ?OnDaemonTimer@CForegroundLaunch@@QEAAXXZ
 *     ?OnDaemonTimerRateChanged@CForegroundLaunch@@QEAAX_N@Z
 *     ?UnInitialize@ForegroundLaunch@@YAXXZ
 * Callees:
 *     Feature_LLPArgonFix__private_IsEnabledFallback
 */

__int64 Feature_LLPArgonFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_LLPArgonFix__private_featureState & 0x10) != 0 )
  {
    return Feature_LLPArgonFix__private_featureState & 1;
  }
  else
  {
    return Feature_LLPArgonFix__private_IsEnabledFallback((unsigned int)Feature_LLPArgonFix__private_featureState, 3);
  }
}
