/*
 * XREFs of Feature_LowLevelHookAccounting__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??0DispatchScope@LowLevelHookAccounting@@QEAA@XZ
 *     ?xxxCallHook2WithTimeoutKind@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     xxxHkCallHook
 * Callees:
 *     Feature_LowLevelHookAccounting__private_IsEnabledFallback
 */

__int64 Feature_LowLevelHookAccounting__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_LowLevelHookAccounting__private_featureState & 0x10) != 0 )
  {
    return Feature_LowLevelHookAccounting__private_featureState & 1;
  }
  else
  {
    return Feature_LowLevelHookAccounting__private_IsEnabledFallback(
             (unsigned int)Feature_LowLevelHookAccounting__private_featureState,
             3);
  }
}
