/*
 * XREFs of ?HandleMappedKeyPress@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@W4KeyMappingState@@AEAV?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@@Z
 * Callers:
 *     CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync$_ResumeCoro$1
 * Callees:
 *     ??$try_get_value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@YA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAUHKEY__@@PEBG1@Z
 *     ??1?$_Optional_destruct_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@std@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?complete_and_fail@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z
 *     ?ExtractPackageFamilyNameFromAumid@CopilotKeyAppHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@@Z
 *     ?InvokeCopilotOrCustomOption@CopilotHotkeyManager@@QEAA_NW4IMMERSIVE_HOT_KEY_ID@@AEAV?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@@Z
 *     ?IsPackageInstalledForUser@CopilotKeyAppHelpers@@YA_NPEBG@Z
 *     ?LaunchHardwareKeySettings@CopilotHotkeyManager@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?value@?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEGBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CopilotHotkeyManager::HandleMappedKeyPress(CopilotHotkeyManager *this, int a2, int a3, __int64 *a4)
{
  const char *v8; // rdx
  const char *v9; // rax
  _QWORD *v10; // rax
  const unsigned __int16 *v11; // rdx
  CopilotKeyAppHelpers *v12; // rcx
  const char *v13; // rdx
  const char *v14; // rax
  __int128 v15; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v16[40]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v17; // [rsp+58h] [rbp-1h] BYREF
  CopilotKeyAppHelpers *v18[4]; // [rsp+68h] [rbp+Fh] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl);
  if ( !CopilotHotkeyManager::InvokeCopilotOrCustomOption(this, a2, (volatile signed __int32 **)a4) )
  {
    if ( (unsigned int)(a3 - 1) > 1 )
    {
      v9 = tip2::details::reason_string(
             (tip2::details *)"CopilotHardwareKeyInvokedTest::reason::mappedLaunchFailure",
             v8);
      tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::complete_and_fail(
        a4,
        7,
        (__int64)v9);
      return;
    }
    wil::reg::try_get_value<std::wstring>(
      (__int64)v16,
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\Shell\\BrandedKey",
      L"AppAumid");
    if ( v16[32] && *(_QWORD *)(std::optional<std::wstring>::value((__int64)v16) + 16) )
    {
      v10 = (_QWORD *)std::optional<std::wstring>::value((__int64)v16);
      v15 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(v10, &v17);
      CopilotKeyAppHelpers::ExtractPackageFamilyNameFromAumid((char **)v18, (__int64)&v15);
      v12 = (CopilotKeyAppHelpers *)v18;
      if ( v18[3] > (CopilotKeyAppHelpers *)7 )
      {
        v12 = v18[0];
      }
      if ( CopilotKeyAppHelpers::IsPackageInstalledForUser(v12, v11) )
      {
        v14 = tip2::details::reason_string(
                (tip2::details *)"CopilotHardwareKeyInvokedTest::reason::mappedLaunchFailure",
                v13);
        tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::complete_and_fail(
          a4,
          7,
          (__int64)v14);
        std::wstring::_Tidy_deallocate((void **)v18);
        std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v16);
        return;
      }
      std::wstring::_Tidy_deallocate((void **)v18);
    }
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::operator->(
                  (volatile signed __int32 **)a4,
                  (volatile signed __int32 **)&v15)
    + 273) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>((volatile signed __int32 **)&v15);
    CopilotHotkeyManager::LaunchHardwareKeySettings((__int64)this, (winrt::impl::implements_delegate_base **)&v15);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
    std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v16);
  }
  tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)a4);
}
