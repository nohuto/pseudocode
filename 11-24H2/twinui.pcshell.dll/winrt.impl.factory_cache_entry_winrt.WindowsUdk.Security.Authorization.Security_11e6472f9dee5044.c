/*
 * XREFs of ??$call@AEAV_lambda_854d82a1e74abb924a7f571a93c2e7c9_@@@?$factory_cache_entry@USecurityDescriptorManager@Authorization@Security@WindowsUdk@winrt@@UISecurityDescriptorManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_854d82a1e74abb924a7f571a93c2e7c9_@@@Z
 * Callers:
 *     ??$call_factory@USecurityDescriptorManager@Authorization@Security@WindowsUdk@winrt@@UISecurityDescriptorManagerStatics@2345@V_lambda_854d82a1e74abb924a7f571a93c2e7c9_@@@impl@winrt@@YA?A_P$$QEAV_lambda_854d82a1e74abb924a7f571a93c2e7c9_@@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::Security::Authorization::SecurityDescriptorManager,winrt::WindowsUdk::Security::Authorization::ISecurityDescriptorManagerStatics>::call<_lambda_854d82a1e74abb924a7f571a93c2e7c9_ &>(
        __int64 a1,
        unsigned int **a2)
{
  _QWORD **v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64 *, __int64 *); // rax
  unsigned int *v5; // r9
  unsigned int *v6; // r8
  unsigned int *v7; // rdx
  signed int v8; // eax
  unsigned int *v9; // r9
  unsigned int *v10; // r8
  unsigned int *v11; // rdx
  signed int v12; // eax
  _QWORD **v13; // [rsp+30h] [rbp-29h] BYREF
  __int64 v14; // [rsp+38h] [rbp-21h] BYREF
  _QWORD **v15; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-11h] BYREF
  __int128 v17; // [rsp+50h] [rbp-9h]
  __int64 v18[3]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v19[7]; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v20; // [rsp+C0h] [rbp+67h] BYREF
  signed int v21; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v22; // [rsp+D8h] [rbp+7Fh] BYREF

  v20 = a1;
  v18[0] = (__int64)L"WindowsUdk.Security.Authorization.SecurityDescriptorManager";
  v18[1] = 59LL;
  winrt::param::hstring::hstring((__int64)v19, v18);
  v13 = 0LL;
  v16 = 0;
  v17 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v20,
    v19,
    (__int64)&winrt::impl::guid_v<winrt::WindowsUdk::Security::Authorization::ISecurityDescriptorManagerStatics>,
    (__int64)&v13);
  winrt::check_hresult(&v21, v20, &v16);
  v3 = v13;
  v15 = v13;
  if ( !v13 )
  {
    goto LABEL_9;
  }
  v22 = 0LL;
  v4 = (__int64 (__fastcall *)(__int64, __int64 *, __int64 *))**v13;
  if ( v4 == winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface )
  {
    winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface(
      (__int64)v13,
      &winrt::impl::guid_v<winrt::impl::IAgileObject>,
      &v22);
  }
  else
  {
    v4((__int64)v13, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v22);
  }
  v14 = v22;
  if ( v22 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v14);
    v18[2] = (__int64)&qword_180949978;
    _InterlockedIncrement64(&qword_180949978);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Security::Authorization::SecurityDescriptorManager,winrt::WindowsUdk::Security::Authorization::ISecurityDescriptorManagerStatics>,
            (signed __int64)v13,
            0LL) )
    {
      v15 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180949980);
    }
    v5 = a2[2];
    v6 = a2[1];
    v7 = *a2;
    v16 = 0;
    v17 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Security::Authorization::SecurityDescriptorManager,winrt::WindowsUdk::Security::Authorization::ISecurityDescriptorManagerStatics>
                                                                    + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Security::Authorization::SecurityDescriptorManager,winrt::WindowsUdk::Security::Authorization::ISecurityDescriptorManagerStatics>,
           *v7,
           *(_QWORD *)v6,
           *v5);
    winrt::check_hresult(&v21, v8, &v16);
    _InterlockedDecrement64(&qword_180949978);
  }
  else
  {
LABEL_9:
    v9 = a2[2];
    v10 = a2[1];
    v11 = *a2;
    v16 = 0;
    v17 = 0LL;
    v12 = ((__int64 (__fastcall *)(_QWORD **, _QWORD, _QWORD, _QWORD))(*v3)[6])(v3, *v11, *(_QWORD *)v10, *v9);
    winrt::check_hresult((signed int *)&v20, v12, &v16);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
}
