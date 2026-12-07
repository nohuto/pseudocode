/*
 * XREFs of ??$call@AEAV_lambda_f720115e947ef02510194f62da95a1df_@@@?$factory_cache_entry@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlExplorerHostChildWindow_WASDKFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_f720115e947ef02510194f62da95a1df_@@@Z
 * Callers:
 *     ??0XamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_KAEBUhstring@param@5@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??R_lambda_f720115e947ef02510194f62da95a1df_@@QEBA@AEBUIXamlExplorerHostChildWindow_WASDKFactory@XamlExplorerHost@Shell@Internal@Windows@winrt@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow_WASDKFactory>::call<_lambda_f720115e947ef02510194f62da95a1df_ &>(
        __int64 a1,
        _QWORD *a2,
        __int64 **a3)
{
  __int64 *v6; // [rsp+20h] [rbp-39h] BYREF
  signed int v7; // [rsp+28h] [rbp-31h] BYREF
  _QWORD *v8; // [rsp+30h] [rbp-29h] BYREF
  signed int v9; // [rsp+3Ch] [rbp-1Dh] BYREF
  _QWORD v10[3]; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v11; // [rsp+58h] [rbp-1h] BYREF
  __int128 v12; // [rsp+60h] [rbp+7h]
  __int64 v13[4]; // [rsp+70h] [rbp+17h] BYREF
  __int64 *v14; // [rsp+90h] [rbp+37h] BYREF
  __int64 v15; // [rsp+98h] [rbp+3Fh] BYREF

  v8 = a2;
  v10[0] = L"Windows.Internal.Shell.XamlExplorerHost.XamlExplorerHostChildWindow_WASDK";
  v10[1] = 73LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, (__int64)v10);
  v14 = 0LL;
  v11 = 0;
  v12 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v7,
    v13,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow_WASDKFactory>,
    (__int64)&v14);
  winrt::check_hresult(&v9, v7, &v11);
  v6 = v14;
  if ( v14
    && (v15 = 0LL,
        (*(void (__fastcall **)(__int64 *, __int64 *, __int64 *))*v14)(
          v14,
          &winrt::impl::guid_v<winrt::impl::IAgileObject>,
          &v15),
        (v8 = (_QWORD *)v15) != 0LL) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v8);
    v10[2] = &qword_180764048;
    _InterlockedIncrement64(&qword_180764048);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow_WASDKFactory>,
            (signed __int64)v14,
            0LL) )
    {
      v6 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180764050);
    }
    _lambda_f720115e947ef02510194f62da95a1df_::operator()(
      a3,
      a2,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow_WASDKFactory>);
    _InterlockedDecrement64(&qword_180764048);
  }
  else
  {
    _lambda_f720115e947ef02510194f62da95a1df_::operator()(a3, a2, &v6);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
  return a2;
}
