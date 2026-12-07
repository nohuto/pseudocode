/*
 * XREFs of ?GetKeyMappingState@CopilotHotkeyManager@@AEAA?AW4KeyMappingState@@XZ
 * Callers:
 *     ??R_lambda_1dcd44e642e743aa10a0fa06cace5d5d_@@QEBA@XZ
 *     ?perform_delayed_initialization@CopilotHotkeyManager@@UEAAXXZ
 *     CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync$_ResumeCoro$1
 * Callees:
 *     ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_61746113@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@2@@wil@@YAXXZ
 *     ??$try_get_value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@YA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAUHKEY__@@PEBG1@Z
 *     ??1?$_Optional_destruct_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@std@@QEAA@XZ
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?EnsureBrandedKeyMDMPoliciesApplied@CopilotButtonHelpers@@YAXXZ
 *     ?value@?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEGBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 */

// Hidden C++ exception states: #wind=2
__int64 CopilotHotkeyManager::GetKeyMappingState()
{
  __int64 v0; // rdx
  CopilotButtonHelpers *v1; // rcx
  const char *v2; // r9
  unsigned int v3; // ebx
  char *v4; // rdi
  _BYTE v6[40]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v7[48]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  wil::AssertAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_61746113>,wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>>();
  try
  {
    CopilotButtonHelpers::EnsureBrandedKeyMDMPoliciesApplied(v1, v0);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x73C,
      (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
      v2);
  }
  wil::reg::try_get_value<std::wstring>(
    (__int64)v6,
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey",
    L"BrandedKeyChoiceType");
  v3 = 0;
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
        v3 = (unsigned __int8)std::wstring::_Equal(v4, (char *)L"AppEnforcedByPolicy") + 1;
      }
      std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v7);
    }
    else if ( std::wstring::_Equal(v4, (char *)L"Search") || std::wstring::_Equal(v4, (char *)L"TaskbarCompanion") )
    {
      v3 = 3;
    }
    else if ( std::wstring::_Equal(v4, (char *)L"ContextMenu") )
    {
      v3 = 6;
    }
    else if ( std::wstring::_Equal(v4, (char *)L"RightControl") )
    {
      v3 = 7;
    }
    else if ( std::wstring::_Equal(v4, (char *)L"DoNothing") )
    {
      v3 = 5;
    }
  }
  std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v6);
  return v3;
}
