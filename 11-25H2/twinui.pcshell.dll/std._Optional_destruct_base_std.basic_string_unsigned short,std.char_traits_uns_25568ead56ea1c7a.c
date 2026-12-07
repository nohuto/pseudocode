/*
 * XREFs of ??1?$_Optional_destruct_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@std@@QEAA@XZ
 * Callers:
 *     ??1?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ
 *     ?GamingFullScreenEnabled@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NXZ
 *     ?GetKeyMappingState@CopilotHotkeyManager@@AEAA?AW4KeyMappingState@@XZ
 *     ?HandleMappedKeyPress@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@W4KeyMappingState@@AEAV?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@@Z
 *     ?IsTargetAppWindow@CopilotHotkeyManager@@SA_NPEAUHWND__@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?LaunchOrForegroundStorePrompt@CopilotHotkeyManager@@AEAAXAEAV?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@QEBGW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?OnPenButtonCopilotAction@CopilotHotkeyManager@@QEAAXAEBUPenButtonActionData@@@Z
 *     ?ProcessAllRdpShellExtensions@RdpShellExtensionHost@@IEAAJXZ
 *     ?ReadSnapshotFromRegistry@TextUIThemeManager@KeyboardHosting@@CA?AUSnapshot@12@XZ
 *     ?ReadThemeStringPair@TextUIThemeManager@KeyboardHosting@@CA?AUStringPair@Snapshot@12@PEBG@Z
 *     ?UpdateTargetAppDetailsCacheIfNecessary@CopilotHotkeyManager@@AEAAXXZ
 *     _anonymous_namespace_::GetConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____
 *     _anonymous_namespace_::RetrieveConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
  {
    std::wstring::_Tidy_deallocate((void **)a1);
  }
}
