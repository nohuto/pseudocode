/*
 * XREFs of ?value@?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEGBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 * Callers:
 *     ?GamingFullScreenEnabled@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NXZ
 *     ?GetKeyMappingState@CopilotHotkeyManager@@AEAA?AW4KeyMappingState@@XZ
 *     ?HandleMappedKeyPress@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@W4KeyMappingState@@AEAV?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@@Z
 *     ?IsTargetAppWindow@CopilotHotkeyManager@@SA_NPEAUHWND__@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?LaunchOrForegroundStorePrompt@CopilotHotkeyManager@@AEAAXAEAV?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@QEBGW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?OnPenButtonCopilotAction@CopilotHotkeyManager@@QEAAXAEBUPenButtonActionData@@@Z
 *     ?ProcessAllRdpShellExtensions@RdpShellExtensionHost@@IEAAJXZ
 *     ?UpdateTargetAppDetailsCacheIfNecessary@CopilotHotkeyManager@@AEAAXXZ
 * Callees:
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 */

__int64 __fastcall std::optional<std::wstring>::value(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 32) )
  {
    std::_Throw_bad_optional_access();
  }
  return a1;
}
