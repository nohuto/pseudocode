/*
 * XREFs of ??$call@P6A?AUPackageManager@Deployment@Management@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UPackageManager@Deployment@Management@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUPackageManager@Deployment@Management@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z
 * Callers:
 *     ??$call_factory_cast@P6A?AUPackageManager@Deployment@Management@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@ZU12345@U6745@V_lambda_6fd1ee5d6179fa7e6cafc7c7248cd72e_@@@impl@winrt@@YA?A_P$$QEAV_lambda_6fd1ee5d6179fa7e6cafc7c7248cd72e_@@@Z
 *     ?ShouldBackupPackage@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA_NAEAUPackageId@ApplicationModel@56@@Z
 * Callees:
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Management::Deployment::PackageManager (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
        __int64 (__fastcall ***a1)(__int64 a1, __int64 *a2, __int64 *a3),
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  __int64 (__fastcall *v5)(__int64, __int64 *, __int64 *); // rax
  __int64 v7[2]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v8[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9[5]; // [rsp+48h] [rbp-28h] BYREF
  __int64 (__fastcall ***v10)(__int64, __int64 *, __int64 *); // [rsp+80h] [rbp+10h] BYREF
  __int64 v11; // [rsp+98h] [rbp+28h] BYREF

  v10 = a1;
  v8[0] = (__int64)L"Windows.Management.Deployment.PackageManager";
  v8[1] = 44LL;
  winrt::param::hstring::hstring((__int64)v9, v8);
  winrt::get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(&v10, v9);
  if ( !v10 )
  {
    goto LABEL_9;
  }
  v11 = 0LL;
  v5 = **v10;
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
    v7[1] = (__int64)&qword_180947148;
    _InterlockedIncrement64(&qword_180947148);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory>,
            (signed __int64)v10,
            0LL) )
    {
      v10 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180947150);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory>);
    _InterlockedDecrement64(&qword_180947148);
  }
  else
  {
LABEL_9:
    (*a3)(a2, (__int64 *)&v10);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
  return a2;
}
