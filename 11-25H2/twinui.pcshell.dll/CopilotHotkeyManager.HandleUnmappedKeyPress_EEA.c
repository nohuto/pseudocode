/*
 * XREFs of ?HandleUnmappedKeyPress_EEA@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@V?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@@Z
 * Callers:
 *     ?HandleUnmappedKeyPress@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?IsAnyAppExtensionProviderInstalled@CopilotKeyAppHelpers@@YA_NPEBG@Z
 *     ?IsPackageInstalledForUser@CopilotKeyAppHelpers@@YA_NPEBG@Z
 *     ?LaunchHardwareKeySettings@CopilotHotkeyManager@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ
 *     ?LaunchOrForegroundStorePrompt@CopilotHotkeyManager@@AEAAXAEAV?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@QEBGW4IMMERSIVE_HOT_KEY_ID@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CopilotHotkeyManager::HandleUnmappedKeyPress_EEA(__int64 a1, int a2, volatile signed __int32 **a3)
{
  const unsigned __int16 *v6; // rdx
  bool IsPackageInstalledForUser; // bl
  const unsigned __int16 *v8; // rdx
  CopilotKeyAppHelpers *v9; // rcx
  char IsAnyAppExtensionProviderInstalled; // r14
  winrt::impl::implements_delegate_base *v12; // [rsp+68h] [rbp+48h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl);
  IsPackageInstalledForUser = CopilotKeyAppHelpers::IsPackageInstalledForUser(
                                (CopilotKeyAppHelpers *)L"Microsoft.WindowsStore_8wekyb3d8bbwe",
                                v6);
  IsAnyAppExtensionProviderInstalled = CopilotKeyAppHelpers::IsAnyAppExtensionProviderInstalled(v9, v8);
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                a3,
                (volatile signed __int32 **)&v12)
  + 273) = IsPackageInstalledForUser;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>((volatile signed __int32 **)&v12);
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                a3,
                (volatile signed __int32 **)&v12)
  + 274) = IsAnyAppExtensionProviderInstalled;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>((volatile signed __int32 **)&v12);
  if ( !IsPackageInstalledForUser || IsAnyAppExtensionProviderInstalled )
  {
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                  a3,
                  (volatile signed __int32 **)&v12)
    + 276) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>((volatile signed __int32 **)&v12);
    tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)a3);
    CopilotHotkeyManager::LaunchHardwareKeySettings(a1, &v12);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
  }
  else
  {
    CopilotHotkeyManager::LaunchOrForegroundStorePrompt(
      a1,
      (__int64 *)a3,
      L"ms-windows-store://assoc/?Tags=AppExtension-com.microsoft.windows.copilotkeyprovider&ocid=copilotkey&referrer=copilotkey",
      a2);
  }
  return wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>,wil::err_returncode_policy>(a3);
}
