/*
 * XREFs of ?HandleUnmappedKeyPress_NonEEA@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@V?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@@Z
 * Callers:
 *     ?HandleUnmappedKeyPress@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_45962ca3e1ade70bce395d2c61b5b2dd_@@@impl@winrt@@YA?A_P$$QEAV_lambda_45962ca3e1ade70bce395d2c61b5b2dd_@@@Z
 *     ??$CopilotHotkeyInvoked@AEBW4IMMERSIVE_HOT_KEY_ID@@AEAY00$$CBGIIAEAU_GUID@@@CopilotHotkeyManagerTelemetry@@SAXAEBW4IMMERSIVE_HOT_KEY_ID@@AEAY00$$CBG$$QEAI2AEAU_GUID@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ExtractPackageFamilyNameFromAumid@CopilotKeyAppHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@@Z
 *     ?GetWindowsEdition@CopilotKeyAppHelpers@@YAKXZ
 *     ?InvokeSearch@CopilotHotkeyManager@@QEAAXXZ
 *     ?IsDeviceRegionChina@CopilotKeyAppHelpers@@YA_NXZ
 *     ?IsPackageInstalledForUser@CopilotKeyAppHelpers@@YA_NPEBG@Z
 *     ?LaunchAppByAumid@CopilotHotkeyManager@@AEAA_NQEBGW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?LaunchHardwareKeySettings@CopilotHotkeyManager@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ
 *     ?LaunchOrForegroundStorePrompt@CopilotHotkeyManager@@AEAAXAEAV?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@QEBGW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?UpdateKeyMapping@CopilotHotkeyManager@@AEAA_NQEBG0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CopilotHotkeyManager::HandleUnmappedKeyPress_NonEEA(
        CopilotHotkeyManager *this,
        int a2,
        volatile signed __int32 **a3)
{
  CopilotKeyAppHelpers *v6; // rcx
  char v7; // si
  CopilotKeyAppHelpers *v8; // rcx
  unsigned int WindowsEdition; // eax
  int v10; // ecx
  wchar_t *v11; // r14
  wchar_t *v12; // r12
  __int64 v13; // rax
  __int64 v14; // rdx
  const unsigned __int16 *v15; // rdx
  CopilotKeyAppHelpers *v16; // rcx
  bool IsPackageInstalledForUser; // bl
  const unsigned __int16 *v18; // rdx
  volatile signed __int32 **v19; // rax
  CopilotHotkeyManager *v20; // rcx
  bool updated; // bl
  char v22; // al
  char v23; // r14
  volatile signed __int32 **v24; // rcx
  bool v25; // bl
  __int64 v26; // rdx
  char **v27; // rax
  _QWORD *v28; // rax
  unsigned __int16 *v29; // r8
  CopilotHotkeyManager *v30; // rcx
  bool v31; // bl
  char v32; // bl
  winrt::impl::implements_delegate_base *v34; // [rsp+30h] [rbp-89h] BYREF
  int v35; // [rsp+38h] [rbp-81h] BYREF
  volatile signed __int32 **v36; // [rsp+40h] [rbp-79h]
  void *v37[4]; // [rsp+50h] [rbp-69h] BYREF
  CopilotKeyAppHelpers *v38[4]; // [rsp+70h] [rbp-49h] BYREF
  void *v39[4]; // [rsp+90h] [rbp-29h] BYREF
  void *v40[4]; // [rsp+B0h] [rbp-9h] BYREF

  LODWORD(v34) = a2;
  v36 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl);
  v7 = 0;
  if ( CopilotKeyAppHelpers::IsDeviceRegionChina(v6)
    && ((wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl),
         WindowsEdition = CopilotKeyAppHelpers::GetWindowsEdition(v8),
         WindowsEdition <= 0x1A)
     && (v10 = 67108908, _bittest(&v10, WindowsEdition))
     || WindowsEdition - 98 <= 3) )
  {
    v11 = (wchar_t *)&pvData;
    v12 = (wchar_t *)&pvData;
  }
  else
  {
    v11 = L"Microsoft.MicrosoftOfficeHub_8wekyb3d8bbwe!Microsoft.MicrosoftOfficeHub";
    v12 = L"XP9CXNGPPJ97XX";
  }
  v13 = -1LL;
  v14 = -1LL;
  do
  {
    ++v14;
  }
  while ( v11[v14] );
  if ( v14 )
  {
    v37[0] = v11;
    do
    {
      ++v13;
    }
    while ( v11[v13] );
    v37[1] = (void *)v13;
    CopilotKeyAppHelpers::ExtractPackageFamilyNameFromAumid((char **)v38, (__int64)v37);
    v16 = (CopilotKeyAppHelpers *)v38;
    if ( v38[3] > (CopilotKeyAppHelpers *)7 )
    {
      v16 = v38[0];
    }
    IsPackageInstalledForUser = CopilotKeyAppHelpers::IsPackageInstalledForUser(v16, v15);
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                  a3,
                  (volatile signed __int32 **)v37)
    + 275) = IsPackageInstalledForUser;
    tip2::test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>((volatile signed __int32 **)v37);
    if ( IsPackageInstalledForUser )
    {
      v19 = tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
              a3,
              (volatile signed __int32 **)&v34);
      std::wstring::assign((void **)*v19 + 37, v11);
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>((volatile signed __int32 **)&v34);
      updated = CopilotHotkeyManager::UpdateKeyMapping(v20, (wchar_t *)L"App", (BYTE *)v11);
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                    a3,
                    (volatile signed __int32 **)&v34)
      + 283) = !updated;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>((volatile signed __int32 **)&v34);
      v22 = CopilotHotkeyManager::LaunchAppByAumid((__int64)this, v11, a2);
      v23 = v22;
      if ( updated && v22 )
      {
        v7 = 1;
      }
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                    a3,
                    (volatile signed __int32 **)&v34)
      + 277) = v7;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>((volatile signed __int32 **)&v34);
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                    a3,
                    (volatile signed __int32 **)&v34)
      + 285) = v23 ^ 1;
      v24 = (volatile signed __int32 **)&v34;
    }
    else
    {
      v25 = CopilotKeyAppHelpers::IsPackageInstalledForUser(
              (CopilotKeyAppHelpers *)L"Microsoft.WindowsStore_8wekyb3d8bbwe",
              v18);
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                    a3,
                    (volatile signed __int32 **)v37)
      + 273) = v25;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>((volatile signed __int32 **)v37);
      if ( v25 )
      {
        v27 = std::wstring::wstring((char **)v40, L"ms-windows-store://pdp?productId=");
        v28 = (_QWORD *)std::operator+<unsigned short>((__int64)v39, v27, v12);
        std::operator+<unsigned short>((__int64)v37, v28, L"&ocid=copilotkey&referrer=copilotkey");
        std::wstring::_Tidy_deallocate(v39);
        std::wstring::_Tidy_deallocate(v40);
        v29 = (unsigned __int16 *)v37;
        if ( v37[3] > (void *)7 )
        {
          v29 = (unsigned __int16 *)v37[0];
        }
        CopilotHotkeyManager::LaunchOrForegroundStorePrompt((__int64)this, (__int64 *)a3, v29, a2);
        std::wstring::_Tidy_deallocate(v37);
        goto LABEL_29;
      }
      v35 = 6;
      LODWORD(v37[0]) = *((_DWORD *)this + 167);
      CopilotHotkeyManagerTelemetry::CopilotHotkeyInvoked<enum IMMERSIVE_HOT_KEY_ID const &,unsigned short const (&)[1],unsigned int,unsigned int,_GUID &>(
        (int *)&v34,
        v26,
        (int *)v37,
        &v35,
        (__int128 *)((char *)this + 180));
      v31 = CopilotHotkeyManager::UpdateKeyMapping(v30, (wchar_t *)L"DoNothing", (BYTE *)&pvData);
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                    a3,
                    (volatile signed __int32 **)&v34)
      + 282) = v31;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>((volatile signed __int32 **)&v34);
      v32 = *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                          a3,
                          (volatile signed __int32 **)v37)
            + 282);
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                    a3,
                    (volatile signed __int32 **)&v34)
      + 283) = v32 == 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>((volatile signed __int32 **)&v34);
      v24 = (volatile signed __int32 **)v37;
    }
    tip2::test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>(v24);
    tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((__int64 *)a3);
LABEL_29:
    std::wstring::_Tidy_deallocate((void **)v38);
    return wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>,wil::err_returncode_policy>(a3);
  }
  if ( winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7,_lambda_45962ca3e1ade70bce395d2c61b5b2dd_>() )
  {
    CopilotHotkeyManager::LaunchHardwareKeySettings((__int64)this, &v34);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v34);
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                  a3,
                  (volatile signed __int32 **)&v34)
    + 288) = 1;
  }
  else
  {
    CopilotHotkeyManager::InvokeSearch(this);
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                  a3,
                  (volatile signed __int32 **)&v34)
    + 287) = 1;
  }
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>((volatile signed __int32 **)&v34);
  tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((__int64 *)a3);
  return wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>,wil::err_returncode_policy>(a3);
}
