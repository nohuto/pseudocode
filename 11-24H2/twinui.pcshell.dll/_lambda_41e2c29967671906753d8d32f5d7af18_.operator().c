/*
 * XREFs of ??R_lambda_41e2c29967671906753d8d32f5d7af18_@@QEBA@XZ
 * Callers:
 *     ??R_lambda_b35cf94d3c47ccf8dde42cccfd540092_@@QEBA@W4RegistryChangeKind@wil@@@Z
 *     ?Invoke@?$delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_41e2c29967671906753d8d32f5d7af18_@@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@details@wil@@QEAA_NXZ
 *     ?ApplyCopilotKeyChoice@CopilotHotkeyManager@@AEAAXW4KeyMappingState@@@Z
 *     ?GetKeyMappingState@CopilotHotkeyManager@@AEAA?AW4KeyMappingState@@XZ
 */

void __fastcall _lambda_41e2c29967671906753d8d32f5d7af18_::operator()(__int64 *a1)
{
  const char *v2; // r9
  __int64 v3; // rbx
  int KeyMappingState; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl) )
    {
      v3 = *a1;
      KeyMappingState = CopilotHotkeyManager::GetKeyMappingState();
      CopilotHotkeyManager::ApplyCopilotKeyChoice(v3, KeyMappingState);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1F0,
      (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
      v2);
  }
}
