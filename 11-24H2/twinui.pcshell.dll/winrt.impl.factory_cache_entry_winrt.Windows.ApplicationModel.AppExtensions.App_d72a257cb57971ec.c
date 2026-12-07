/*
 * XREFs of ??$call@AEAV_lambda_554c977fbb23067c34d9c2bcea5eb7d5_@@@?$factory_cache_entry@UAppExtensionCatalog@AppExtensions@ApplicationModel@Windows@winrt@@UIAppExtensionCatalogStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_554c977fbb23067c34d9c2bcea5eb7d5_@@@Z
 * Callers:
 *     ?Open@AppExtensionCatalog@AppExtensions@ApplicationModel@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??R_lambda_554c977fbb23067c34d9c2bcea5eb7d5_@@QEBA@AEBUIAppExtensionCatalogStatics@AppExtensions@ApplicationModel@Windows@winrt@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::ApplicationModel::AppExtensions::AppExtensionCatalog,winrt::Windows::ApplicationModel::AppExtensions::IAppExtensionCatalogStatics>::call<_lambda_554c977fbb23067c34d9c2bcea5eb7d5_ &>(
        __int64 a1,
        _QWORD *a2,
        __int64 **a3)
{
  __int64 (__fastcall *v5)(__int64, __int64 *, __int64 *); // rax
  __int64 *v7; // [rsp+20h] [rbp-39h] BYREF
  signed int v8; // [rsp+28h] [rbp-31h] BYREF
  _QWORD *v9; // [rsp+30h] [rbp-29h] BYREF
  _QWORD *v10; // [rsp+38h] [rbp-21h] BYREF
  signed int v11; // [rsp+44h] [rbp-15h] BYREF
  __int64 v12[3]; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v13; // [rsp+60h] [rbp+7h] BYREF
  __int128 v14; // [rsp+68h] [rbp+Fh]
  __int64 v15[4]; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 *v16; // [rsp+98h] [rbp+3Fh] BYREF

  v10 = a2;
  v12[0] = (__int64)L"Windows.ApplicationModel.AppExtensions.AppExtensionCatalog";
  v12[1] = 58LL;
  winrt::param::hstring::hstring((__int64)v15, v12);
  v16 = 0LL;
  v13 = 0;
  v14 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v8,
    v15,
    (__int64)&winrt::impl::guid_v<winrt::Windows::ApplicationModel::AppExtensions::IAppExtensionCatalogStatics>,
    (__int64)&v16);
  winrt::check_hresult(&v11, v8, &v13);
  v7 = v16;
  if ( !v16 )
  {
    goto LABEL_9;
  }
  v9 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))*v16;
  if ( v5 == winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface )
  {
    winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface(
      (__int64)v16,
      &winrt::impl::guid_v<winrt::impl::IAgileObject>,
      (__int64 *)&v9);
  }
  else
  {
    v5((__int64)v16, &winrt::impl::guid_v<winrt::impl::IAgileObject>, (__int64 *)&v9);
  }
  v10 = v9;
  if ( v9 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v10);
    v12[2] = (__int64)&qword_1809474A8;
    _InterlockedIncrement64(&qword_1809474A8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::AppExtensions::AppExtensionCatalog,winrt::Windows::ApplicationModel::AppExtensions::IAppExtensionCatalogStatics>,
            (signed __int64)v16,
            0LL) )
    {
      v7 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1809474B0);
    }
    _lambda_554c977fbb23067c34d9c2bcea5eb7d5_::operator()(
      a3,
      a2,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::AppExtensions::AppExtensionCatalog,winrt::Windows::ApplicationModel::AppExtensions::IAppExtensionCatalogStatics>);
    _InterlockedDecrement64(&qword_1809474A8);
  }
  else
  {
LABEL_9:
    _lambda_554c977fbb23067c34d9c2bcea5eb7d5_::operator()(a3, a2, &v7);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7);
  return a2;
}
