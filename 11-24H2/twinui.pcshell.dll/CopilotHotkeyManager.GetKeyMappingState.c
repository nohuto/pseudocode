/*
 * XREFs of ?GetKeyMappingState@CopilotHotkeyManager@@AEAA?AW4KeyMappingState@@XZ
 * Callers:
 *     ??R_lambda_41e2c29967671906753d8d32f5d7af18_@@QEBA@XZ
 *     ?perform_delayed_initialization@CopilotHotkeyManager@@UEAAXXZ
 *     CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync$_ResumeCoro$1
 * Callees:
 *     ??$try_get_value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@YA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAUHKEY__@@PEBG1@Z
 *     ??1?$_Optional_destruct_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@std@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@details@wil@@QEAA_NXZ
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?EnsureBrandedKeyMDMPoliciesApplied@CopilotButtonHelpers@@YAXXZ
 *     ?value@?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEGBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 */

// Hidden C++ exception states: #wind=2
__int64 CopilotHotkeyManager::GetKeyMappingState()
{
  __int64 v0; // rdx
  CopilotButtonHelpers *v1; // rcx
  unsigned int v2; // ebx
  const char *v3; // r9
  char *v4; // rdi
  _BYTE v6[40]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v7[48]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl);
  }
  try
  {
    CopilotButtonHelpers::EnsureBrandedKeyMDMPoliciesApplied(v1, v0);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x742,
      (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
      v3);
    v2 = 0;
  }
  wil::reg::try_get_value<std::wstring>(
    (__int64)v6,
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey",
    L"BrandedKeyChoiceType");
  if ( v6[32] && *(_QWORD *)(std::optional<std::wstring>::value((__int64)v6) + 16) )
  {
    v4 = (char *)std::optional<std::wstring>::value((__int64)v6);
    if ( std::wstring::_Equal(v4, (char *)L"App") || std::wstring::_Equal(v4, (char *)L"AppEnforcedByPolicy") )
    {
      wil::reg::try_get_value<std::wstring>(
        (__int64)v7,
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\Shell\\BrandedKey",
        L"AppAumid");
      if ( v7[32] && *(_QWORD *)(std::optional<std::wstring>::value((__int64)v7) + 16) )
      {
        v2 = (unsigned __int8)std::wstring::_Equal(v4, (char *)L"AppEnforcedByPolicy") + 1;
      }
      std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v7);
    }
    else if ( std::wstring::_Equal(v4, (char *)L"Search") || std::wstring::_Equal(v4, (char *)L"TaskbarCompanion") )
    {
      v2 = 3;
    }
    else if ( std::wstring::_Equal(v4, (char *)L"ContextMenu") )
    {
      v2 = 6;
    }
    else if ( std::wstring::_Equal(v4, (char *)L"RightControl") )
    {
      v2 = 7;
    }
    else if ( std::wstring::_Equal(v4, (char *)L"DoNothing") )
    {
      v2 = 5;
    }
  }
  std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v6);
  return v2;
}
