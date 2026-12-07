/*
 * XREFs of ?HandleShareButtonEvent@GamingOverlayExperienceManager@@AEAAXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?SendGamepadCommand@GamingOverlayExperienceManager@@AEAA?AUfire_and_forget@winrt@@AEBUAPP_LOCAL_DEVICE_ID@@W4SystemButtons@Gaming@Internal@Windows@@W4GamepadButtonEventKind@@@Z
 */

_BYTE *__fastcall GamingOverlayExperienceManager::HandleShareButtonEvent(wil::details *a1, __int64 a2, int a3)
{
  int v7; // [rsp+20h] [rbp-18h]
  char v8; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled(a1);
  v7 = a3;
  return GamingOverlayExperienceManager::SendGamepadCommand((__int64)a1, &v8, a2, 1, v7);
}
