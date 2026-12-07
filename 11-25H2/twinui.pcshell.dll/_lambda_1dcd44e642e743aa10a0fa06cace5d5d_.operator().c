/*
 * XREFs of ??R_lambda_1dcd44e642e743aa10a0fa06cace5d5d_@@QEBA@XZ
 * Callers:
 *     ??R_lambda_888e57dc3267b9f28424e397a09885e2_@@QEBA@W4RegistryChangeKind@wil@@@Z
 *     ?Invoke@?$delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_1dcd44e642e743aa10a0fa06cace5d5d_@@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@details@wil@@QEAA_NXZ
 *     ?ApplyCopilotKeyChoice@CopilotHotkeyManager@@AEAAXW4KeyMappingState@@@Z
 *     ?GetKeyMappingState@CopilotHotkeyManager@@AEAA?AW4KeyMappingState@@XZ
 */

void __fastcall _lambda_1dcd44e642e743aa10a0fa06cace5d5d_::operator()(__int64 *a1)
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
      (void *)0x1F2,
      (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
      v2);
  }
}
