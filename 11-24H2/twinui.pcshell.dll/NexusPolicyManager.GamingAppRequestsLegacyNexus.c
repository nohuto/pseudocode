/*
 * XREFs of ?GamingAppRequestsLegacyNexus@NexusPolicyManager@@CA_NXZ
 * Callers:
 *     ?OnGamingFullScreenAppChanged@NexusPolicyManager@@AEAAXXZ
 *     ?SingletonInitialize@NexusPolicyManager@@QEAAXXZ
 * Callees:
 *     ??$as@UIPropertySet@Collections@Foundation@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIPropertySet@Collections@Foundation@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$as@UIPropertyValue@Foundation@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@4@$0A@@impl@winrt@@YA?AUIPropertyValue@Foundation@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ??D?$fast_iterator@U?$IVectorView@UAppExtension@AppExtensions@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUAppExtension@AppExtensions@ApplicationModel@Windows@2@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62312432@@@details@wil@@QEAA_NXZ
 *     ?AppUserModelId@?$consume_Windows_ApplicationModel_IAppInfo@UIAppInfo@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?FindAll@?$consume_Windows_ApplicationModel_AppExtensions_IAppExtensionCatalog2@UAppExtensionCatalog@AppExtensions@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GamingAppAumid@GamingPostureConfiguration@Posture@GamingExperiences@Internal@Windows@winrt@@SA@XZ
 *     ?GetDeferral@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetExtensionProperties@?$consume_Windows_ApplicationModel_AppExtensions_IAppExtension3@UAppExtension@AppExtensions@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetString@?$consume_Windows_Foundation_IPropertyValue@UIPropertyValue@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Open@AppExtensionCatalog@AppExtensions@ApplicationModel@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?Size@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UAppExtension@AppExtensions@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UAppExtension@AppExtensions@ApplicationModel@45@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=13
char NexusPolicyManager::GamingAppRequestsLegacyNexus(void)
{
  struct IUnknown *All; // rax
  const char *v1; // r9
  struct IUnknown *v2; // rax
  int v3; // edi
  int v4; // r14d
  char v5; // si
  __int64 *Deferral; // rax
  char v7; // al
  const char *v8; // r9
  winrt *v9; // rax
  winrt *v10; // rax
  winrt::hstring *String; // rdi
  const WCHAR *v12; // rax
  const WCHAR *v13; // rax
  char v14; // bl
  __int64 (__fastcall ***v16)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+38h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-A8h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-A0h] BYREF
  RTL_SRWLOCK *v20; // [rsp+50h] [rbp-98h] BYREF
  int v21; // [rsp+58h] [rbp-90h]
  _QWORD v22[4]; // [rsp+70h] [rbp-78h] BYREF
  _QWORD v23[4]; // [rsp+90h] [rbp-58h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, void *, __int64 *); // [rsp+B0h] [rbp-38h] BYREF
  volatile signed __int32 *v25; // [rsp+B8h] [rbp-30h] BYREF
  RTL_SRWLOCK v26; // [rsp+C0h] [rbp-28h] BYREF
  volatile signed __int32 *v27; // [rsp+C8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureConfiguration::GamingAppAumid(&v27);
  if ( !v27 )
  {
    goto LABEL_23;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)&v20, L"windows.gamingApp");
  winrt::Windows::ApplicationModel::AppExtensions::AppExtensionCatalog::Open(
    (const struct winrt::param::hstring *)&v19,
    (__int64 *)&v20);
  v26.Ptr = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62312432>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62312432>::GetImpl'::`2'::impl) )
  {
    try
    {
      All = (struct IUnknown *)winrt::impl::consume_Windows_ApplicationModel_AppExtensions_IAppExtensionCatalog2<winrt::Windows::ApplicationModel::AppExtensions::AppExtensionCatalog>::FindAll(
                                 &v19,
                                 &v16);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v26, All);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xC9,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\NexusPolicyManager.cpp",
        v1);
      v14 = 0;
      goto LABEL_20;
    }
  }
  else
  {
    v2 = (struct IUnknown *)winrt::impl::consume_Windows_ApplicationModel_AppExtensions_IAppExtensionCatalog2<winrt::Windows::ApplicationModel::AppExtensions::AppExtensionCatalog>::FindAll(
                              &v19,
                              &v16);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v26, v2);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
  }
  v18 = 0LL;
  v20 = &v26;
  v3 = 0;
  v21 = 0;
  v4 = winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::AppExtensions::AppExtension>,winrt::Windows::ApplicationModel::AppExtensions::AppExtension>::Size((__int64 *)&v26);
  LODWORD(v17) = v4;
  v5 = 1;
  while ( v3 != v4 )
  {
    winrt::impl::fast_iterator<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::AppExtensions::AppExtension>>::operator*(
      (__int64)&v20,
      (winrt *)&v24);
    try
    {
      Deferral = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::GetDeferral(
                   (__int64 *)&v24,
                   &v16);
      winrt::impl::consume_Windows_ApplicationModel_IAppInfo<winrt::Windows::ApplicationModel::IAppInfo>::AppUserModelId(
        Deferral,
        &v25);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
      v7 = winrt::operator==((__int64 *)&v25, (__int64 *)&v27);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xE3,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\NexusPolicyManager.cpp",
        v8);
      v5 = 1;
      v4 = v17;
      goto LABEL_10;
    }
    if ( v7 )
    {
      winrt::Windows::Foundation::IUnknown::operator=(
        (winrt::Windows::Foundation::IUnknown *)&v18,
        (winrt::Windows::Foundation::IUnknown *)&v24);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v25);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
      break;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v25);
LABEL_10:
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
    v3 = ++v21;
  }
  if ( !v18 )
  {
LABEL_22:
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
LABEL_23:
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v27);
    return 0;
  }
  winrt::impl::consume_Windows_ApplicationModel_AppExtensions_IAppExtension3<winrt::Windows::ApplicationModel::AppExtensions::AppExtension>::GetExtensionProperties(
    &v18,
    &v24);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v20, L"LegacyGamepadXboxGuideButton");
  if ( !winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
          &v24,
          &v20) )
  {
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
    goto LABEL_22;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v22, L"LegacyGamepadXboxGuideButton");
  v9 = winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup(
         &v24,
         (winrt *)&v25,
         v22);
  winrt::impl::as<winrt::Windows::Foundation::Collections::IPropertySet,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v16,
    *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))v9);
  if ( v25 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v25);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v23, L"#text");
  v10 = winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup(
          &v16,
          (winrt *)&v17,
          v23);
  winrt::impl::as<winrt::Windows::Foundation::IPropertyValue,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v25,
    *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))v10);
  if ( v17 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v17);
  }
  String = (winrt::hstring *)winrt::impl::consume_Windows_Foundation_IPropertyValue<winrt::Windows::Foundation::IPropertyValue>::GetString(
                               (__int64 *)&v25,
                               &v20);
  v12 = winrt::hstring::c_str(String);
  if ( CompareStringOrdinal(v12, -1, L"true", -1, 1) != 2 )
  {
    v13 = winrt::hstring::c_str(String);
    CompareStringOrdinal(v13, -1, L"false", -1, 1);
    v5 = 0;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v20);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
  v14 = v5;
LABEL_20:
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v27);
  return v14;
}
