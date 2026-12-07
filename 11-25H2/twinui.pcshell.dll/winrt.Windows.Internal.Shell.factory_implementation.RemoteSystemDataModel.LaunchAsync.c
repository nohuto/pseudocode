/*
 * XREFs of ?LaunchAsync@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AU?$IAsyncOperation@_N@Foundation@56@AEBURemoteDesktopProviderInfo@3456@UUri@856@@Z
 * Callers:
 *     ?LaunchBootToCloudAsync@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@56@AEBURemoteDesktopProviderInfo@3456@@Z
 *     ?LaunchForSwitchAsync@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@56@AEBURemoteDesktopProviderInfo@3456@@Z
 *     ?LaunchRemoteSystemSettingsAsync@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@56@AEBURemoteDesktopProviderInfo@3456@@Z
 * Callees:
 *     ??$call@AEAV_lambda_f90fd89f5c660ec91b58f654b0e35989_@@@?$factory_cache_entry@ULauncher@System@Windows@winrt@@UILauncherStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_f90fd89f5c660ec91b58f654b0e35989_@@@Z
 *     ??0LauncherOptions@System@Windows@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??R_lambda_f90fd89f5c660ec91b58f654b0e35989_@@QEBA@AEBUILauncherStatics@System@Windows@winrt@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?LaunchUriAsync@Launcher@System@Windows@winrt@@SA@AEBUUri@Foundation@34@@Z
 *     ?TargetApplicationPackageFamilyName@?$consume_Windows_System_ILauncherOptions2@ULauncherOptions@System@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
const struct winrt::Windows::Foundation::Uri *__fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::LaunchAsync(
        __int64 a1,
        const struct winrt::Windows::Foundation::Uri *a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v7; // rcx
  signed int v8; // eax
  __int64 *v9; // rcx
  struct IUnknown v11; // [rsp+20h] [rbp-29h] BYREF
  volatile signed __int32 *v12; // [rsp+28h] [rbp-21h] BYREF
  signed int v13; // [rsp+34h] [rbp-15h] BYREF
  volatile signed __int32 *v14; // [rsp+38h] [rbp-11h] BYREF
  __int64 *v15[3]; // [rsp+40h] [rbp-9h] BYREF
  unsigned int v16; // [rsp+58h] [rbp+Fh] BYREF
  __int128 v17; // [rsp+60h] [rbp+17h]
  volatile signed __int32 *v18; // [rsp+70h] [rbp+27h] BYREF

  if ( *(_DWORD *)(a1 + 44) == 1 )
  {
    winrt::Windows::System::Launcher::LaunchUriAsync(a2, a4);
  }
  else
  {
    winrt::Windows::System::LauncherOptions::LauncherOptions(&v11);
    v12 = 0LL;
    v7 = *a3;
    v16 = 0;
    v17 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v7 + 56LL))(v7, &v12);
    winrt::check_hresult(&v13, v8, &v16);
    v14 = v12;
    v18 = v12;
    winrt::impl::consume_Windows_System_ILauncherOptions2<winrt::Windows::System::LauncherOptions>::TargetApplicationPackageFamilyName(
      &v11,
      &v18);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
    v15[0] = a4;
    v15[1] = (__int64 *)&v11;
    v15[2] = &qword_18095D298;
    _InterlockedIncrement64(&qword_18095D298);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::Launcher,winrt::Windows::System::ILauncherStatics> )
    {
      _lambda_f90fd89f5c660ec91b58f654b0e35989_::operator()(
        v15,
        a2,
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::System::Launcher,winrt::Windows::System::ILauncherStatics>);
      _InterlockedDecrement64(&qword_18095D298);
    }
    else
    {
      _InterlockedDecrement64(&qword_18095D298);
      winrt::impl::factory_cache_entry<winrt::Windows::System::Launcher,winrt::Windows::System::ILauncherStatics>::call<_lambda_f90fd89f5c660ec91b58f654b0e35989_ &>(
        v9,
        a2,
        v15);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a4);
  return a2;
}
