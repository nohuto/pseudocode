/*
 * XREFs of ?SuppressStorePrompt@CopilotHotkeyManager@@AEAA_NXZ
 * Callers:
 *     ??R_lambda_4fdc386f179534c42db8efd1e272121e_@@QEBA@W4StorePromptResult@@_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 */

bool __fastcall CopilotHotkeyManager::SuppressStorePrompt(CopilotHotkeyManager *this)
{
  int v1; // eax
  int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl);
  v1 = SHRegSetString(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\Shell\\BrandedKey",
         L"PromptSuppressed",
         (BYTE *)L"1");
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1638LL,
      (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
      (const char *)(unsigned int)v1);
  }
  return v2 >= 0;
}
