/*
 * XREFs of Feature_YieldableHotkeyOwnerIsolation__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 *     ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 * Callees:
 *     Feature_YieldableHotkeyOwnerIsolation__private_IsEnabledFallback
 */

__int64 Feature_YieldableHotkeyOwnerIsolation__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_YieldableHotkeyOwnerIsolation__private_featureState & 0x10) != 0 )
  {
    return Feature_YieldableHotkeyOwnerIsolation__private_featureState & 1;
  }
  else
  {
    return Feature_YieldableHotkeyOwnerIsolation__private_IsEnabledFallback(
             (unsigned int)Feature_YieldableHotkeyOwnerIsolation__private_featureState,
             3);
  }
}
