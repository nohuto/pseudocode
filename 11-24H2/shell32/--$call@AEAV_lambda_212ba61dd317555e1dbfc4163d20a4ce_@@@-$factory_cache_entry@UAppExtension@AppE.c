/*
 * XREFs of ??$call@AEAV_lambda_212ba61dd317555e1dbfc4163d20a4ce_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_212ba61dd317555e1dbfc4163d20a4ce_@@@Z @ 0x1804BA960
 * Callers:
 *     ?AddExtensionPackagesToProcessPackageGraph@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBW4AppExtensionOptions@2345@@Z @ 0x1804BD25C (-AddExtensionPackagesToProcessPackageGraph@AppExtension@AppExtensions@ApplicationModel@WindowsUd.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x18003D424 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180161FF0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180201B98 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180239068 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@winrt@@YA?AUIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@0@AEBUhstring@param@0@@Z @ 0x1804BBD7C (--$get_activation_factory@UIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_212ba61dd317555e1dbfc4163d20a4ce_ &>(
        __int64 a1,
        unsigned int **a2)
{
  void (__fastcall ***v3)(_QWORD, _QWORD, _QWORD); // rbx
  unsigned int *v4; // rdx
  int v5; // eax
  unsigned int *v6; // rdx
  int v7; // eax
  void (__fastcall ***v8)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v9; // [rsp+28h] [rbp-58h] BYREF
  const wchar_t *v10; // [rsp+30h] [rbp-50h] BYREF
  __int128 v11; // [rsp+38h] [rbp-48h]
  __int64 *v12; // [rsp+48h] [rbp-38h]
  _BYTE v13[32]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+70h] [rbp-10h] BYREF

  v10 = L"WindowsUdk.ApplicationModel.AppExtensions.AppExtension";
  *(_QWORD *)&v11 = 54LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, (__int64)&v10);
  winrt::get_activation_factory<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>(&v8, v13);
  v3 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v8;
  if ( v8 && (v14 = 0LL, (**v8)(v8, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v14), (v9 = v14) != 0) )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v9);
    v12 = &qword_1807472C8;
    _InterlockedIncrement64(&qword_1807472C8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
            (signed __int64)v8,
            0LL) )
    {
      v8 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1807472D0);
    }
    v4 = *a2;
    LODWORD(v10) = 0;
    v11 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>
                                                    + 64LL))(
           winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
           *v4);
    winrt::check_hresult((int *)&v14, v5, (__int64)&v10);
    _InterlockedDecrement64(&qword_1807472C8);
  }
  else
  {
    v6 = *a2;
    LODWORD(v10) = 0;
    v11 = 0LL;
    v7 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, _QWORD, _QWORD), _QWORD))(*v3)[8])(v3, *v6);
    winrt::check_hresult((int *)&v14, v7, (__int64)&v10);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v8);
}
