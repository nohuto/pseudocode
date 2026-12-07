/*
 * XREFs of ??$call@AEAV_lambda_c13b110588b4e2f99da684d72199d508_@@@?$factory_cache_entry@UApplicationActivation@Private@Activation@ApplicationModel@Windows@winrt@@UIApplicationActivationStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_c13b110588b4e2f99da684d72199d508_@@@Z
 * Callers:
 *     ?ActivateApplicationForContractByAumid@ApplicationActivation@Private@Activation@ApplicationModel@Windows@winrt@@SA@AEBUUser@System@56@AEBUhstring@param@6@1AEBUIInspectable@Foundation@56@AEBUIApplicationActivationProperties@23456@@Z
 * Callees:
 *     ??$get_activation_factory@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@winrt@@@winrt@@YA?AUIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@0@AEBUhstring@param@0@@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??R_lambda_c13b110588b4e2f99da684d72199d508_@@QEBA@AEBUIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@winrt@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::ApplicationModel::Activation::Private::ApplicationActivation,winrt::Windows::ApplicationModel::Activation::Private::IApplicationActivationStatics>::call<_lambda_c13b110588b4e2f99da684d72199d508_ &>(
        __int64 *a1,
        _QWORD *a2,
        __int64 **a3)
{
  __int64 (__fastcall *v5)(__int64, __int64 *, __int64 *); // rax
  __int64 v7[2]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v8[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9[5]; // [rsp+48h] [rbp-28h] BYREF
  __int64 *v10; // [rsp+80h] [rbp+10h] BYREF
  __int64 v11; // [rsp+98h] [rbp+28h] BYREF

  v10 = a1;
  v8[0] = (__int64)L"Windows.ApplicationModel.Activation.Private.ApplicationActivation";
  v8[1] = 65LL;
  winrt::param::hstring::hstring((__int64)v9, v8);
  winrt::get_activation_factory<winrt::Windows::ApplicationModel::Activation::Private::IApplicationActivationStatics>(
    &v10,
    v9);
  if ( !v10 )
  {
    goto LABEL_9;
  }
  v11 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))*v10;
  if ( v5 == winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface )
  {
    winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface(
      (__int64)v10,
      &winrt::impl::guid_v<winrt::impl::IAgileObject>,
      &v11);
  }
  else
  {
    v5((__int64)v10, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v11);
  }
  v7[0] = v11;
  if ( v11 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v7);
    v7[1] = (__int64)&qword_1809470E8;
    _InterlockedIncrement64(&qword_1809470E8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::Activation::Private::ApplicationActivation,winrt::Windows::ApplicationModel::Activation::Private::IApplicationActivationStatics>,
            (signed __int64)v10,
            0LL) )
    {
      v10 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1809470F0);
    }
    _lambda_c13b110588b4e2f99da684d72199d508_::operator()(
      a3,
      a2,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::Activation::Private::ApplicationActivation,winrt::Windows::ApplicationModel::Activation::Private::IApplicationActivationStatics>);
    _InterlockedDecrement64(&qword_1809470E8);
  }
  else
  {
LABEL_9:
    _lambda_c13b110588b4e2f99da684d72199d508_::operator()(a3, a2, &v10);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
  return a2;
}
