/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_61746113@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@2@@wil@@YAXXZ
 *     ?deserialize@?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?ExtractPackageFamilyNameFromAumid@CopilotKeyAppHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@@Z
 *     ?GetWindowsEdition@CopilotKeyAppHelpers@@YAKXZ
 *     ?GrantPrivilegedForegroundRights@CopilotHotkeyManager@@AEAAXXZ
 *     ?HandleMappedKeyPress@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@W4KeyMappingState@@AEAV?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@@Z
 *     ?HandleUnmappedKeyPress@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?HandleUnmappedKeyPress_EEA@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@V?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@@Z
 *     ?HandleUnmappedKeyPress_NonEEA@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@V?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@@Z
 *     ?IsAnyAppExtensionProviderInstalled@CopilotKeyAppHelpers@@YA_NPEBG@Z
 *     ?IsDeviceRegionChina@CopilotKeyAppHelpers@@YA_NXZ
 *     ?IsDeviceRegionEEA@CopilotKeyAppHelpers@@YA_NXZ
 *     ?IsPackageInstalledForUser@CopilotKeyAppHelpers@@YA_NPEBG@Z
 *     ?LaunchAppByAumid@CopilotHotkeyManager@@AEAA_NQEBGW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?LaunchOrForegroundStorePrompt@CopilotHotkeyManager@@AEAAXAEAV?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@QEBGW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?LaunchStorePromptWithUri@CopilotHotkeyManager@@AEAAXPEBGW4IMMERSIVE_HOT_KEY_ID@@U_GUID@@@Z
 *     ?serialize@?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 *     ?ShowStorePrompt@CopilotHotkeyManager@@AEAAXPEBGV?$function@$$A6AXW4StorePromptResult@@_N@Z@std@@@Z
 *     ?SuppressStorePrompt@CopilotHotkeyManager@@AEAA_NXZ
 *     ?UpdateKeyMapping@CopilotHotkeyManager@@AEAA_NQEBG0@Z
 *     CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync$_ResumeCoro$1
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::ReportUsage(a1, v8[0] & 1, 0, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
    {
      break;
    }
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_61746113__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
