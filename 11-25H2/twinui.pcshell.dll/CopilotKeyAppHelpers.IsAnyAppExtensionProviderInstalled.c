/*
 * XREFs of ?IsAnyAppExtensionProviderInstalled@CopilotKeyAppHelpers@@YA_NPEBG@Z
 * Callers:
 *     ?HandleUnmappedKeyPress_EEA@CopilotHotkeyManager@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@V?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ??D?$fast_iterator@U?$IVectorView@UAppExtension@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUAppExtension@StateRepository@Internal@Windows@2@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ApplicationUserModelId@?$consume_Windows_Internal_StateRepository_IApplication@UIApplication@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ExtractPackageFamilyNameFromAumid@CopilotKeyAppHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@@Z
 *     ?FindByUserOrDefaultAccountAndName@AppExtension@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@AEBUhstring@param@5@@Z
 *     ?GetApplication@?$consume_Windows_Internal_StateRepository_IApplicationExtension@UIApplicationExtension@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetPackage@?$consume_Windows_Internal_StateRepository_IApplication@UIApplication@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsPackageInstalledForUser@CopilotKeyAppHelpers@@YA_NPEBG@Z
 *     ?Other@?$consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics@UIKnownOnScreenInputUriSchemesStatics@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?PackageType@?$consume_Windows_Internal_StateRepository_IPackage@UIPackage@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SignatureOrigin@?$consume_Windows_Internal_StateRepository_IPackage@UIPackage@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9 #try_helpers=2
char __fastcall CopilotKeyAppHelpers::IsAnyAppExtensionProviderInstalled(
        CopilotKeyAppHelpers *this,
        const unsigned __int16 *a2)
{
  int v2; // edi
  signed int v3; // eax
  signed int v4; // esi
  __int64 *v6; // rax
  signed int v7; // eax
  const unsigned __int16 *v8; // rdx
  CopilotKeyAppHelpers *v9; // rcx
  signed int v10; // [rsp+20h] [rbp-F8h] BYREF
  __int64 *v11; // [rsp+28h] [rbp-F0h] BYREF
  __int64 v12; // [rsp+30h] [rbp-E8h] BYREF
  signed int v13; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+48h] [rbp-D0h] BYREF
  volatile signed __int32 *v16; // [rsp+50h] [rbp-C8h] BYREF
  volatile signed __int32 *v17; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+60h] [rbp-B8h] BYREF
  __int64 *v19; // [rsp+68h] [rbp-B0h] BYREF
  int v20; // [rsp+70h] [rbp-A8h]
  signed int v21; // [rsp+78h] [rbp-A0h] BYREF
  _QWORD v22[2]; // [rsp+80h] [rbp-98h] BYREF
  unsigned int v23[8]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-68h] BYREF
  __int128 v25; // [rsp+B8h] [rbp-60h]
  volatile signed __int32 *v26; // [rsp+C8h] [rbp-50h] BYREF
  CopilotKeyAppHelpers *v27[4]; // [rsp+E8h] [rbp-30h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl);
  winrt::hstring::hstring((winrt::hstring *)&v16, L"com.microsoft.windows.copilotkeyprovider");
  v26 = v16;
  v18 = 0LL;
  winrt::Windows::Internal::StateRepository::AppExtension::FindByUserOrDefaultAccountAndName(
    (const struct winrt::Windows::Internal::StateRepository::User *)&v14,
    (const struct winrt::param::hstring *)&v18,
    (__int64 *)&v26);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
  if ( v14 )
  {
    v19 = &v14;
    v2 = 0;
    v20 = 0;
    v10 = 0;
    LODWORD(v24) = 0;
    v25 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, signed int *))(*(_QWORD *)v14 + 56LL))(v14, &v10);
    winrt::check_hresult(&v13, v3, (unsigned int *)&v24);
    v4 = v10;
    v13 = v10;
    while ( 1 )
    {
      if ( v2 == v4 )
      {
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
        return 0;
      }
      winrt::impl::fast_iterator<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::StateRepository::AppExtension>>::operator*(
        (__int64)&v19,
        (winrt *)&v15);
      v6 = winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Other(
             &v15,
             v22);
      winrt::impl::consume_Windows_Internal_StateRepository_IApplicationExtension<winrt::Windows::Internal::StateRepository::IApplicationExtension>::GetApplication(
        v6,
        &v11);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v22);
      v10 = 0;
      v23[0] = 0;
      *(_OWORD *)&v23[2] = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64 *, signed int *))(*v11 + 528))(v11, &v10);
      winrt::check_hresult(&v21, v7, v23);
      if ( v10 == 1 )
      {
        break;
      }
      winrt::impl::consume_Windows_Internal_StateRepository_IApplication<winrt::Windows::Internal::StateRepository::IApplication>::GetPackage(
        &v11,
        &v12);
      if ( (unsigned int)winrt::impl::consume_Windows_Internal_StateRepository_IPackage<winrt::Windows::Internal::StateRepository::IPackage>::PackageType(&v12) != 1
        || !(unsigned int)winrt::impl::consume_Windows_Internal_StateRepository_IPackage<winrt::Windows::Internal::StateRepository::IPackage>::SignatureOrigin(&v12) )
      {
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
        goto LABEL_10;
      }
      winrt::impl::consume_Windows_Internal_StateRepository_IApplication<winrt::Windows::Internal::StateRepository::IApplication>::ApplicationUserModelId(
        &v11,
        &v17);
      *(_OWORD *)v23 = *(_OWORD *)winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v17, &v24);
      CopilotKeyAppHelpers::ExtractPackageFamilyNameFromAumid((char **)v27, (__int64)v23);
      v9 = (CopilotKeyAppHelpers *)v27;
      if ( v27[3] > (CopilotKeyAppHelpers *)7 )
      {
        v9 = v27[0];
      }
      if ( CopilotKeyAppHelpers::IsPackageInstalledForUser(v9, v8) )
      {
        std::wstring::_Tidy_deallocate((void **)v27);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
        return 1;
      }
      std::wstring::_Tidy_deallocate((void **)v27);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
LABEL_16:
      v20 = ++v2;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
LABEL_10:
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
    goto LABEL_16;
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
  return 0;
}
