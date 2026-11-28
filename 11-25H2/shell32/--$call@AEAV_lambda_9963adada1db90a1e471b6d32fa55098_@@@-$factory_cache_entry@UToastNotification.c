/*
 * XREFs of ??$call@AEAV_lambda_9963adada1db90a1e471b6d32fa55098_@@@?$factory_cache_entry@UToastNotificationManager@Notifications@UI@Windows@winrt@@UIToastNotificationManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_9963adada1db90a1e471b6d32fa55098_@@@Z @ 0x1804C5EF8
 * Callers:
 *     ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ @ 0x1804CC410 (-SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18015B7D0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180235984 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x180292714 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     ??R_lambda_9963adada1db90a1e471b6d32fa55098_@@QEBA@AEBUIToastNotificationManagerStatics@Notifications@UI@Windows@winrt@@@Z @ 0x1804C8318 (--R_lambda_9963adada1db90a1e471b6d32fa55098_@@QEBA@AEBUIToastNotificationManagerStatics@Notifica.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>::call<_lambda_9963adada1db90a1e471b6d32fa55098_ &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  void (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // [rsp+20h] [rbp-39h] BYREF
  int v7; // [rsp+28h] [rbp-31h] BYREF
  __int64 v8; // [rsp+30h] [rbp-29h] BYREF
  int v9; // [rsp+3Ch] [rbp-1Dh] BYREF
  _QWORD v10[3]; // [rsp+40h] [rbp-19h] BYREF
  int v11; // [rsp+58h] [rbp-1h] BYREF
  __int128 v12; // [rsp+60h] [rbp+7h]
  __int64 v13[4]; // [rsp+70h] [rbp+17h] BYREF
  void (__fastcall ***v14)(_QWORD, __int64 *, __int64 *); // [rsp+90h] [rbp+37h] BYREF
  __int64 v15; // [rsp+98h] [rbp+3Fh] BYREF

  v8 = a2;
  v10[0] = L"Windows.UI.Notifications.ToastNotificationManager";
  v10[1] = 49LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, (__int64)v10);
  v14 = 0LL;
  v11 = 0;
  v12 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v7,
    v13,
    (__int64)&winrt::impl::guid_v<winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>,
    (__int64)&v14);
  winrt::check_hresult(&v9, v7, (__int64)&v11);
  v6 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v14;
  if ( v14 && (v15 = 0LL, (**v14)(v14, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v15), (v8 = v15) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v8);
    v10[2] = &qword_180764118;
    _InterlockedIncrement64(&qword_180764118);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>,
            (signed __int64)v14,
            0LL) )
    {
      v6 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180764120);
    }
    _lambda_9963adada1db90a1e471b6d32fa55098_::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>);
    _InterlockedDecrement64(&qword_180764118);
  }
  else
  {
    _lambda_9963adada1db90a1e471b6d32fa55098_::operator()(a3, a2, &v6);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
  return a2;
}
