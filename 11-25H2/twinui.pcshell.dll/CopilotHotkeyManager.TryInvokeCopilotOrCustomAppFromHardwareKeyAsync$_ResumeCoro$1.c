/*
 * XREFs of CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync$_ResumeCoro$1
 * Callers:
 *     CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync$_InitCoro$2
 * Callees:
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_45962ca3e1ade70bce395d2c61b5b2dd_@@@impl@winrt@@YA?A_P$$QEAV_lambda_45962ca3e1ade70bce395d2c61b5b2dd_@@@Z
 *     ??$CopilotKeyPressedOnUnsupportedEdition@AEAU_GUID@@AEAW4IMMERSIVE_HOT_KEY_ID@@@CopilotHotkeyManagerTelemetry@@SAXAEAU_GUID@@AEAW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ??$set_data_version@V?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@@_tip_CopilotHardwareKeyInvokedTest@@QEAAXAEAV?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@details@wil@@QEAA_NXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?complete_and_succeed@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z
 *     ?GetKeyMappingState@CopilotHotkeyManager@@AEAA?AW4KeyMappingState@@XZ
 *     ?HandleMappedKeyPress@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@W4KeyMappingState@@AEAV?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@@Z
 *     ?HandleUnmappedKeyPress@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?InvokeCopilotOrCustomOption@CopilotHotkeyManager@@QEAA_NW4IMMERSIVE_HOT_KEY_ID@@AEAV?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@@Z
 *     ?InvokeSearch@CopilotHotkeyManager@@QEAAXXZ
 *     ?IsCopilotSupportedOSEdition@AIAssistancePolicy@@YA_NXZ
 *     ?IsDeviceRegionChina@CopilotKeyAppHelpers@@YA_NXZ
 *     ?LaunchHardwareKeySettings@CopilotHotkeyManager@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync__ResumeCoro_1(__int64 a1)
{
  volatile signed __int32 **v1; // rdi
  __int64 v2; // rcx
  int *v3; // r12
  __int64 v4; // r15
  __int64 v5; // rdx
  AIAssistancePolicy *v6; // rcx
  __int64 v7; // r8
  CopilotKeyAppHelpers *v8; // rcx
  int KeyMappingState; // eax
  const char *v10; // rdx
  const char *v11; // rax
  const char *v12; // rax
  char v13; // al
  volatile signed __int32 **v14; // rcx
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v15; // rcx
  volatile signed __int32 **v16; // rcx
  char v17; // al
  volatile signed __int32 **v18; // rcx

  try
  {
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_28;
      case 2:
        v1 = (volatile signed __int32 **)(a1 + 16);
        *(_QWORD *)(a1 + 16) = 0LL;
        tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::operator->(
          (volatile signed __int32 **)(a1 + 16),
          (volatile signed __int32 **)(a1 + 24));
        _tip_CopilotHardwareKeyInvokedTest::set_data_version<tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>>(
          v2,
          (volatile signed __int32 **)(a1 + 16));
        tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>((volatile signed __int32 **)(a1 + 24));
        v3 = (int *)(a1 + 105);
        v4 = *(_QWORD *)(a1 + 97);
        *(_DWORD *)(v4 + 576) = *(_DWORD *)(a1 + 105);
        if ( !AIAssistancePolicy::IsCopilotSupportedOSEdition(v6, v5, v7) )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl) )
          {
            CopilotHotkeyManagerTelemetry::CopilotKeyPressedOnUnsupportedEdition<_GUID &,enum IMMERSIVE_HOT_KEY_ID &>(
              (__int128 *)(v4 + 180),
              (int *)(a1 + 105));
          }
          *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::operator->(
                        v1,
                        (volatile signed __int32 **)(a1 + 88))
          + 274) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>((volatile signed __int32 **)(a1 + 88));
          CopilotHotkeyManager::InvokeSearch((CopilotHotkeyManager *)v4);
          goto LABEL_27;
        }
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::operator->(
                      v1,
                      (volatile signed __int32 **)(a1 + 32))
        + 272) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>((volatile signed __int32 **)(a1 + 32));
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl)
          && (unsigned int)CopilotHotkeyManager::GetKeyMappingState() - 6 <= 1 )
        {
          goto LABEL_6;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl) )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl);
          if ( !CopilotKeyAppHelpers::IsDeviceRegionChina(v8) )
          {
            KeyMappingState = CopilotHotkeyManager::GetKeyMappingState();
            if ( KeyMappingState )
            {
              if ( KeyMappingState == 5 )
              {
                v12 = tip2::details::reason_string(
                        (tip2::details *)"CopilotHardwareKeyInvokedTest::reason::doNothingMapping",
                        v10);
                tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::complete_and_succeed(
                  (__int64 *)v1,
                  6,
                  (__int64)v12);
              }
              else
              {
                CopilotHotkeyManager::HandleMappedKeyPress(
                  (CopilotHotkeyManager *)v4,
                  *v3,
                  KeyMappingState,
                  (__int64 *)(a1 + 16));
              }
LABEL_6:
              wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>,wil::err_returncode_policy>(v1);
              goto LABEL_28;
            }
            v11 = tip2::details::reason_string(
                    (tip2::details *)"CopilotHardwareKeyInvokedTest::reason::keyUnmapped",
                    v10);
            tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::complete_and_succeed(
              (__int64 *)v1,
              5,
              (__int64)v11);
            CopilotHotkeyManager::HandleUnmappedKeyPress((CopilotHotkeyManager *)v4, *v3);
            wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>,wil::err_returncode_policy>(v1);
LABEL_28:
            if ( *(_WORD *)(a1 + 10) )
            {
              operator delete((void *)a1, (const struct std::nothrow_t *)0x80);
            }
            return;
          }
          if ( CopilotHotkeyManager::InvokeCopilotOrCustomOption((CopilotHotkeyManager *)v4, *v3, v1) )
          {
LABEL_27:
            tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)v1);
            wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>,wil::err_returncode_policy>(v1);
            goto LABEL_28;
          }
          v13 = winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7,_lambda_45962ca3e1ade70bce395d2c61b5b2dd_>();
          v14 = (volatile signed __int32 **)(a1 + 16);
          if ( v13 )
          {
            *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::operator->(
                          v14,
                          (volatile signed __int32 **)(a1 + 40))
            + 273) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>((volatile signed __int32 **)(a1 + 40));
            CopilotHotkeyManager::LaunchHardwareKeySettings(v4, (winrt::impl::implements_delegate_base **)(a1 + 48));
            v15 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 48);
LABEL_17:
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v15);
            goto LABEL_27;
          }
          *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::operator->(
                        v14,
                        (volatile signed __int32 **)(a1 + 56))
          + 274) = 1;
          v16 = (volatile signed __int32 **)(a1 + 56);
        }
        else
        {
          if ( CopilotHotkeyManager::InvokeCopilotOrCustomOption((CopilotHotkeyManager *)v4, *v3, v1) )
          {
            goto LABEL_27;
          }
          v17 = winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7,_lambda_45962ca3e1ade70bce395d2c61b5b2dd_>();
          v18 = (volatile signed __int32 **)(a1 + 16);
          if ( v17 )
          {
            *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::operator->(
                          v18,
                          (volatile signed __int32 **)(a1 + 64))
            + 273) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>((volatile signed __int32 **)(a1 + 64));
            CopilotHotkeyManager::LaunchHardwareKeySettings(v4, (winrt::impl::implements_delegate_base **)(a1 + 72));
            v15 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 72);
            goto LABEL_17;
          }
          *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::operator->(
                        v18,
                        (volatile signed __int32 **)(a1 + 80))
          + 274) = 1;
          v16 = (volatile signed __int32 **)(a1 + 80);
        }
        tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>(v16);
        CopilotHotkeyManager::InvokeSearch((CopilotHotkeyManager *)v4);
        goto LABEL_27;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
