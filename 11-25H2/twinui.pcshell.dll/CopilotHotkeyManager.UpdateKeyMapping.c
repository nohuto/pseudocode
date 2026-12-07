/*
 * XREFs of ?UpdateKeyMapping@CopilotHotkeyManager@@AEAA_NQEBG0@Z
 * Callers:
 *     ??R_lambda_4fdc386f179534c42db8efd1e272121e_@@QEBA@W4StorePromptResult@@_N@Z
 *     ?HandleUnmappedKeyPress_NonEEA@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@V?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     wcscmp_0
 */

bool __fastcall CopilotHotkeyManager::UpdateKeyMapping(CopilotHotkeyManager *this, wchar_t *a2, BYTE *a3)
{
  bool v5; // di
  int v6; // eax
  int v7; // edi
  int v8; // eax
  int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl);
  v5 = 1;
  if ( !wcscmp_0(a2, L"App") )
  {
    v6 = SHRegSetString(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\BrandedKey", L"AppAumid", a3);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1542LL,
        (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
        (const char *)(unsigned int)v6);
    }
    v5 = v7 >= 0;
  }
  v8 = SHRegSetString(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\Shell\\BrandedKey",
         L"BrandedKeyChoiceType",
         (BYTE *)a2);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1544LL,
      (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
      (const char *)(unsigned int)v8);
  }
  return v5 && v9 >= 0;
}
