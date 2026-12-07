/*
 * XREFs of ??$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@Z
 * Callers:
 *     ?CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA?AUISoftLandingExtension@Shell@2WindowsUdk@winrt@@XZ
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ??R_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@QEBA@AEBUIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_e84bcefeb7ed3703767eef0b25e91c21_ &>(
        __int64 a1,
        _QWORD *a2,
        __int64 **a3)
{
  __int64 *v6; // [rsp+28h] [rbp-29h] BYREF
  __int64 *v7; // [rsp+30h] [rbp-21h] BYREF
  __int64 v8; // [rsp+38h] [rbp-19h] BYREF
  __int64 v9; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v10[3]; // [rsp+50h] [rbp-1h] BYREF
  unsigned int v11; // [rsp+68h] [rbp+17h] BYREF
  __int128 v12; // [rsp+70h] [rbp+1Fh]
  __int64 v13[5]; // [rsp+80h] [rbp+2Fh] BYREF
  __int64 v14; // [rsp+B8h] [rbp+67h] BYREF
  signed int v15; // [rsp+D0h] [rbp+7Fh] BYREF

  v14 = a1;
  v10[0] = L"WindowsUdk.ApplicationModel.AppExtensions.AppExtension";
  v10[1] = 54LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, (__int64)v10);
  v7 = 0LL;
  v11 = 0;
  v12 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v14,
    v13,
    (__int64)&winrt::impl::guid_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
    (__int64)&v7);
  winrt::check_hresult(&v15, v14, &v11);
  v6 = v7;
  if ( v7
    && (v8 = 0LL,
        (*(void (__fastcall **)(__int64 *, __int64 *, __int64 *))*v7)(
          v7,
          &winrt::impl::guid_v<winrt::impl::IAgileObject>,
          &v8),
        (v9 = v8) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v9);
    v10[2] = &qword_1804D2918;
    _InterlockedIncrement64(&qword_1804D2918);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
            (signed __int64)v7,
            0LL) )
    {
      v6 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1804D2920);
    }
    _lambda_e84bcefeb7ed3703767eef0b25e91c21_::operator()(
      a3,
      a2,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>);
    _InterlockedDecrement64(&qword_1804D2918);
  }
  else
  {
    _lambda_e84bcefeb7ed3703767eef0b25e91c21_::operator()(a3, a2, &v6);
  }
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v6);
  return a2;
}
