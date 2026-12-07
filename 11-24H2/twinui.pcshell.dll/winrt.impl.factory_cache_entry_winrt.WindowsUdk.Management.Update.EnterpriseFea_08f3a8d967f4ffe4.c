/*
 * XREFs of ??$call@AEAV_lambda_d87b56c9fee8963e2cb1aea67b29a52d_@@@?$factory_cache_entry@UEnterpriseFeatureControl@Update@Management@WindowsUdk@winrt@@UIEnterpriseFeatureControlStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_d87b56c9fee8963e2cb1aea67b29a52d_@@@Z
 * Callers:
 *     ??$call_factory@UEnterpriseFeatureControl@Update@Management@WindowsUdk@winrt@@UIEnterpriseFeatureControlStatics@2345@V_lambda_d87b56c9fee8963e2cb1aea67b29a52d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_d87b56c9fee8963e2cb1aea67b29a52d_@@@Z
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

char __fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::Management::Update::EnterpriseFeatureControl,winrt::WindowsUdk::Management::Update::IEnterpriseFeatureControlStatics>::call<_lambda_d87b56c9fee8963e2cb1aea67b29a52d_ &>(
        __int64 a1,
        unsigned int **a2)
{
  _QWORD **v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64 *, __int64 *); // rax
  __int64 v5; // rdx
  signed int v6; // eax
  __int64 v7; // rdx
  signed int v8; // eax
  char v9; // bl
  _QWORD **v11; // [rsp+20h] [rbp-29h] BYREF
  __int64 v12; // [rsp+28h] [rbp-21h] BYREF
  _QWORD **v13; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-11h] BYREF
  __int128 v15; // [rsp+40h] [rbp-9h]
  __int64 v16[3]; // [rsp+50h] [rbp+7h] BYREF
  __int64 v17[7]; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v18; // [rsp+B0h] [rbp+67h] BYREF
  signed int v19; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+7Fh] BYREF

  v18 = a1;
  v16[0] = (__int64)L"WindowsUdk.Management.Update.EnterpriseFeatureControl";
  v16[1] = 53LL;
  winrt::param::hstring::hstring((__int64)v17, v16);
  v11 = 0LL;
  v14 = 0;
  v15 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v18,
    v17,
    (__int64)&winrt::impl::guid_v<winrt::WindowsUdk::Management::Update::IEnterpriseFeatureControlStatics>,
    (__int64)&v11);
  winrt::check_hresult(&v19, v18, &v14);
  v3 = v11;
  v13 = v11;
  if ( !v11 )
  {
    goto LABEL_9;
  }
  v20 = 0LL;
  v4 = (__int64 (__fastcall *)(__int64, __int64 *, __int64 *))**v11;
  if ( v4 == winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface )
  {
    winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface(
      (__int64)v11,
      &winrt::impl::guid_v<winrt::impl::IAgileObject>,
      &v20);
  }
  else
  {
    v4((__int64)v11, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v20);
  }
  v12 = v20;
  if ( v20 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v12);
    v16[2] = (__int64)&qword_180949718;
    _InterlockedIncrement64(&qword_180949718);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Management::Update::EnterpriseFeatureControl,winrt::WindowsUdk::Management::Update::IEnterpriseFeatureControlStatics>,
            (signed __int64)v11,
            0LL) )
    {
      v13 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180949720);
    }
    v5 = **a2;
    LOBYTE(v18) = 0;
    v14 = 0;
    v15 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Management::Update::EnterpriseFeatureControl,winrt::WindowsUdk::Management::Update::IEnterpriseFeatureControlStatics>
                                                                + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Management::Update::EnterpriseFeatureControl,winrt::WindowsUdk::Management::Update::IEnterpriseFeatureControlStatics>,
           v5,
           &v18);
    winrt::check_hresult((signed int *)&v20, v6, &v14);
    _InterlockedDecrement64(&qword_180949718);
  }
  else
  {
LABEL_9:
    v7 = **a2;
    LOBYTE(v18) = 0;
    v14 = 0;
    v15 = 0LL;
    v8 = ((__int64 (__fastcall *)(_QWORD **, __int64, __int64 *))(*v3)[6])(v3, v7, &v18);
    winrt::check_hresult(&v19, v8, &v14);
  }
  v9 = v18;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
  return v9;
}
