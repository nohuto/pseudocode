/*
 * XREFs of ?LaunchOrForegroundStorePrompt@CopilotHotkeyManager@@AEAAXAEAV?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@QEBGW4IMMERSIVE_HOT_KEY_ID@@@Z
 * Callers:
 *     ?HandleUnmappedKeyPress_EEA@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@V?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@@Z
 *     ?HandleUnmappedKeyPress_NonEEA@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@V?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@@Z
 * Callees:
 *     ??$try_get_value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@YA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAUHKEY__@@PEBG1@Z
 *     ??1?$_Optional_destruct_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@std@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?LaunchStorePromptWithUri@CopilotHotkeyManager@@AEAAXPEBGW4IMMERSIVE_HOT_KEY_ID@@U_GUID@@@Z
 *     ?ShowStorePrompt@CopilotHotkeyManager@@AEAAXPEBGV?$function@$$A6AXW4StorePromptResult@@_N@Z@std@@@Z
 *     ?value@?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEGBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CopilotHotkeyManager::LaunchOrForegroundStorePrompt(
        __int64 a1,
        __int64 *a2,
        unsigned __int16 *a3,
        int a4)
{
  char *v8; // rax
  bool v9; // bl
  __int64 v10; // rax
  _BYTE v11[56]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v12; // [rsp+58h] [rbp-1h]
  __int128 v13; // [rsp+60h] [rbp+7h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl);
  wil::reg::try_get_value<std::wstring>(
    (__int64)v11,
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey",
    L"PromptSuppressed");
  v9 = 0;
  if ( v11[32] )
  {
    v8 = (char *)std::optional<std::wstring>::value((__int64)v11);
    if ( std::wstring::_Equal(v8, (char *)L"1") )
    {
      v9 = 1;
    }
  }
  std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v11);
  if ( v9 )
  {
    tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)a2);
  }
  else
  {
    *(_QWORD *)&v13 = 0LL;
    if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))(a1 + 696), &v13) )
    {
      wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>,wil::err_returncode_policy>::operator=(
        (volatile signed __int32 **)(a1 + 688),
        (volatile signed __int32 **)a2);
      v10 = *(_QWORD *)(a1 + 688);
      if ( v10 )
      {
        v13 = *(_OWORD *)(v10 + 152);
      }
      else
      {
        v13 = 0LL;
      }
      CopilotHotkeyManager::LaunchStorePromptWithUri(a1, a3, a4, &v13);
    }
    else
    {
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                    (volatile signed __int32 **)a2,
                    (volatile signed __int32 **)&v13)
      + 286) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>((volatile signed __int32 **)&v13);
      tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)a2);
      v12 = 0LL;
      CopilotHotkeyManager::ShowStorePrompt(a1, a3, (__int64)v11);
    }
  }
}
