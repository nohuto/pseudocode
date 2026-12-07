/*
 * XREFs of Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     _lambda_da6ab3ea35190d96d9c20e6b58056e22_::_lambda_invoker_cdecl_
 *     ClearKeyboardStates
 *     NtUserSetGUISystemInformation
 * Callees:
 *     Feature_CopilotKeyRemap__private_IsEnabledFallback
 */

__int64 Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CopilotKeyRemap__private_featureState & 0x10) != 0 )
  {
    return Feature_CopilotKeyRemap__private_featureState & 1;
  }
  else
  {
    return Feature_CopilotKeyRemap__private_IsEnabledFallback(
             (unsigned int)Feature_CopilotKeyRemap__private_featureState,
             3);
  }
}
