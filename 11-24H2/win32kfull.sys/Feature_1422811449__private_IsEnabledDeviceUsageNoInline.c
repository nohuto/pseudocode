/*
 * XREFs of Feature_1422811449__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 * Callees:
 *     Feature_1422811449__private_IsEnabledFallback
 */

__int64 Feature_1422811449__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1422811449__private_featureState & 0x10) != 0 )
  {
    return Feature_1422811449__private_featureState & 1;
  }
  else
  {
    return Feature_1422811449__private_IsEnabledFallback((unsigned int)Feature_1422811449__private_featureState, 3);
  }
}
