/*
 * XREFs of Feature_2659080504__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?zzzSetWindowsHookEx@@YAPEAUHHOOK__@@PEAXPEBGPEAUtagTHREADINFO@@HP6A_JXZW4tagHookFlags@@PEAH@Z
 *     _RegisterDManipHook
 *     _RegisterUserApiHook
 *     _SetWinEventHook
 *     xxxLoadHmodIndex
 * Callees:
 *     Feature_2659080504__private_IsEnabledFallback
 */

__int64 Feature_2659080504__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2659080504__private_featureState & 0x10) != 0 )
  {
    return Feature_2659080504__private_featureState & 1;
  }
  else
  {
    return Feature_2659080504__private_IsEnabledFallback((unsigned int)Feature_2659080504__private_featureState, 3);
  }
}
