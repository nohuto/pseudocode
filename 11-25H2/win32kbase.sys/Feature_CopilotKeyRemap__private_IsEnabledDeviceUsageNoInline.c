/*
 * XREFs of Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ProcessKeyboardInputWorker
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
