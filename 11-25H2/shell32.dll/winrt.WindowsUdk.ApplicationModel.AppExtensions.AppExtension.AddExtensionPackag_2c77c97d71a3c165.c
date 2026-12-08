/*
 * XREFs of ?AddExtensionPackagesToProcessPackageGraph@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBW4AppExtensionOptions@2345@@Z
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ
 * Callees:
 *     ??$call@AEAV_lambda_212ba61dd317555e1dbfc4163d20a4ce_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_212ba61dd317555e1dbfc4163d20a4ce_@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::AddExtensionPackagesToProcessPackageGraph(
        const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *a1)
{
  signed int v1; // eax
  unsigned int v2; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+28h] [rbp-20h]
  signed int v4; // [rsp+58h] [rbp+10h] BYREF
  const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *v5; // [rsp+60h] [rbp+18h] BYREF
  __int64 *v6; // [rsp+68h] [rbp+20h]

  v5 = a1;
  v6 = &qword_180762438;
  _InterlockedIncrement64(&qword_180762438);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
  {
    v2 = 0;
    v3 = 0LL;
    v1 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>
                                                    + 64LL))(
           winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
           *(unsigned int *)a1);
    winrt::check_hresult(&v4, v1, &v2);
    _InterlockedDecrement64(&qword_180762438);
  }
  else
  {
    _InterlockedDecrement64(&qword_180762438);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_212ba61dd317555e1dbfc4163d20a4ce_ &>(
      0LL,
      (unsigned int **)&v5);
  }
}
