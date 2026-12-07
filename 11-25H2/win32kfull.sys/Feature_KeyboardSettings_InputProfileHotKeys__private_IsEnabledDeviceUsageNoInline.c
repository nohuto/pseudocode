/*
 * XREFs of Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GetImeHotKey@@YAHKPEAI0PEAPEAUHKL__@@@Z
 *     ?SetImeHotKey@@YAHKIIPEAUHKL__@@K@Z
 *     ?xxxImmProcessKey@@YAKPEAUtagQ@@PEAUtagWND@@I_K_J@Z
 *     xxxRealDefWindowProc
 * Callees:
 *     Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledFallback
 */

__int64 Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_KeyboardSettings_InputProfileHotKeys__private_featureState & 0x10) != 0 )
  {
    return Feature_KeyboardSettings_InputProfileHotKeys__private_featureState & 1;
  }
  else
  {
    return Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledFallback(
             (unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_featureState,
             3);
  }
}
