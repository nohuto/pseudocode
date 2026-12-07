/*
 * XREFs of ??$call@AEAV_lambda_84c5eada3affd516c293d063c562fc4a_@@@?$factory_cache_entry@UUINavigationController@Input@Gaming@Windows@winrt@@UIUINavigationControllerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_84c5eada3affd516c293d063c562fc4a_@@@Z
 * Callers:
 *     ??$get_activation_factory@UUINavigationController@Input@Gaming@Windows@winrt@@UIUINavigationControllerStatics@2345@@winrt@@YA?A_PXZ
 * Callees:
 *     ??$?RAEBUIUINavigationControllerStatics@Input@Gaming@Windows@winrt@@@_lambda_84c5eada3affd516c293d063c562fc4a_@@QEBA?A_PAEBUIUINavigationControllerStatics@Input@Gaming@Windows@winrt@@@Z
 *     ??$get_activation_factory@UIUINavigationControllerStatics@Input@Gaming@Windows@winrt@@@winrt@@YA?AUIUINavigationControllerStatics@Input@Gaming@Windows@0@AEBUhstring@param@0@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

winrt::impl::implements_delegate_base **__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Gaming::Input::UINavigationController,winrt::Windows::Gaming::Input::IUINavigationControllerStatics>::call<_lambda_84c5eada3affd516c293d063c562fc4a_ &>(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        winrt::impl::implements_delegate_base *a3)
{
  winrt::impl::implements_delegate_base *v4; // rbx
  __int64 (__fastcall **v5)(__int64, __int64 *, __int64 *); // rax
  __int64 (__fastcall *v6)(__int64, __int64 *, __int64 *); // rax
  winrt::impl::implements_delegate_base *v7; // rcx
  bool v8; // zf
  _DWORD *v10; // [rsp+28h] [rbp-28h] BYREF
  _DWORD v11[4]; // [rsp+30h] [rbp-20h] BYREF
  const wchar_t *v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+70h] [rbp+20h] BYREF
  winrt::impl::implements_delegate_base *v14; // [rsp+80h] [rbp+30h] BYREF
  __int64 v15; // [rsp+88h] [rbp+38h] BYREF

  v14 = a3;
  v13 = a1;
  v11[0] = 1;
  v12 = L"Windows.Gaming.Input.UINavigationController";
  v11[1] = 43;
  v10 = v11;
  winrt::get_activation_factory<winrt::Windows::Gaming::Input::IUINavigationControllerStatics>(&v14, (__int64 *)&v10);
  v4 = v14;
  if ( !v14 )
  {
    goto LABEL_11;
  }
  v5 = *(__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))v14;
  v13 = 0LL;
  v6 = *v5;
  if ( v6 == winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface )
  {
    winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface(
      (__int64)v14,
      &winrt::impl::guid_v<winrt::impl::IAgileObject>,
      &v13);
  }
  else
  {
    v6((__int64)v14, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v13);
  }
  v15 = v13;
  if ( v13 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v15);
    _InterlockedIncrement64(&qword_180947318);
    v7 = v14;
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Gaming::Input::UINavigationController,winrt::Windows::Gaming::Input::IUINavigationControllerStatics>,
            (signed __int64)v14,
            0LL) )
    {
      v14 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180947320);
    }
    _lambda_84c5eada3affd516c293d063c562fc4a_::operator()<winrt::Windows::Gaming::Input::IUINavigationControllerStatics const &>(
      (__int64)v7,
      a2);
    _InterlockedDecrement64(&qword_180947318);
    v8 = v14 == 0LL;
  }
  else
  {
LABEL_11:
    *a2 = v4;
    winrt::Windows::Foundation::IUnknown::add_ref(a2);
    v8 = v4 == 0LL;
  }
  if ( !v8 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v14);
  }
  return a2;
}
